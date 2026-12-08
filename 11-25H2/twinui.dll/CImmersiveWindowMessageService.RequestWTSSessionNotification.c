/*
 * XREFs of ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsWTSRegisterSessionNotificationPresent
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::RequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        struct IImmersiveWindowMessageNotification *a2,
        unsigned int *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbp
  int v7; // r14d
  int Error; // edi
  void *v9; // r8
  _QWORD *v10; // rsi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v14; // rcx
  unsigned int *v15; // rdx

  v6 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6);
  if ( IsWTSRegisterSessionNotificationPresent() )
  {
    if ( *((_QWORD *)this + 24)
      || WTSRegisterSessionNotification(*((HWND *)this + 18), 0)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)this + 24LL))(
                this,
                689LL,
                a2,
                a3);
      if ( Error >= 0 )
      {
        v10 = (_QWORD *)((char *)this + 184);
        v11 = *a3;
        Error = 0;
        v12 = v10[1];
        if ( v12 != v10[3]
          || (Error = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                        (__int64)v10,
                        v12 + 1,
                        v9),
              Error >= 0) )
        {
          v14 = v10[1];
          v10[1] = v14 + 1;
          v15 = (unsigned int *)(*v10 + 4 * v14);
          if ( v15 )
          {
            *v15 = v11;
          }
        }
      }
    }
    if ( v7 >= 0 )
    {
      LeaveCriticalSection(v6);
    }
    return (unsigned int)Error;
  }
  else
  {
    if ( v7 >= 0 )
    {
      LeaveCriticalSection(v6);
    }
    return 0LL;
  }
}
