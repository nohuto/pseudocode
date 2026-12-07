/*
 * XREFs of ??1CTempW32ThreadNonPaged@@QEAA@XZ
 * Callers:
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 *     _lambda_f6639040149d830ab05feaa79928b51c_::operator()
 *     ProcessFreezeChangeNotify
 *     RIMDeviceClassNotifyUsingAsyncInputWork
 *     RIMDeviceNotifyUsingAsyncInputWork
 *     rimDeviceResetApc
 *     W32CalloutDispatchWorker
 *     W32pLkmdDataCollectionCallback
 *     Win32kBaseDriverEntry
 *     Win32kBaseVideoPortCallout
 * Callees:
 *     GreDeleteFastMutex
 *     GreIsCurrentProcessSystemCritical
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     UserDeleteW32Thread
 */

void __fastcall CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(
        CTempW32ThreadNonPaged *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  void *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void *ThreadWin32Thread; // rbx

  if ( *((_BYTE *)this + 176) )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)this);
  }
  else
  {
    v4 = *(_QWORD *)this;
    if ( *(_QWORD *)this )
    {
      v5 = *(void **)v4;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 376), 0xFFFFFFFF) == 1 )
      {
        if ( (int)IsGreIsCurrentProcessSystemCriticalSupported((__int64)this, a2, a3, a4) >= 0
          && (unsigned int)GreIsCurrentProcessSystemCritical(v7, v6, v8, v9) )
        {
          ThreadWin32Thread = (void *)PsGetThreadWin32Thread((__int64)v5);
          PsSetThreadWin32Thread(*(_QWORD *)v4, 0LL, (__int64)ThreadWin32Thread);
          GreDeleteFastMutex((char *)v4);
          ExFreePoolWithTag(ThreadWin32Thread, 0);
        }
        else
        {
          UserDeleteW32Thread((PVOID)v4);
        }
      }
      ObfDereferenceObject(v5);
    }
  }
}
