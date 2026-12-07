/*
 * XREFs of ??1CAPOServiceProvider@@UEAA@XZ
 * Callers:
 *     ??_ECAPOServiceProvider@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnlockMmcssWorkQueue@CRTThreadManager@@QEAAJK@Z
 */

void __fastcall CAPOServiceProvider::~CAPOServiceProvider(CAPOServiceProvider *this)
{
  bool v1; // zf
  __int64 ****v2; // rsi
  _RTL_CRITICAL_SECTION *v4; // rbx
  DWORD v5; // ecx
  int v6; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 24) == 0;
  *(_QWORD *)this = &CAPOServiceProvider::`vftable';
  v2 = (__int64 ****)((char *)this + 88);
  *((_QWORD *)this + 1) = &CAPOServiceProvider::`vftable'{for `IAudioProcessingObjectLoggingService'};
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  *((_QWORD *)this + 2) = &CAPOServiceProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioProcessingObjectRTQueueService>'};
  if ( !v1 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v1 = *v2 == 0LL;
    v5 = *((_DWORD *)this + 24);
    v9 = v4;
    if ( v1 )
    {
      v6 = RtwqUnlockWorkQueue(v5);
      if ( v6 < 0 )
      {
        v7 = 155LL;
        goto LABEL_8;
      }
    }
    else
    {
      v6 = CRTThreadManager::UnlockMmcssWorkQueue(*v2, v5);
      if ( v6 < 0 )
      {
        v7 = 151LL;
LABEL_8:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v7,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\aposerviceprovider.cpp",
          (const char *)(unsigned int)v6);
      }
    }
    CSAutoLock<1>::~CSAutoLock<1>(&v9);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v2);
  DeleteCriticalSection(v4);
  *((_DWORD *)this + 7) = -1073741823;
}
