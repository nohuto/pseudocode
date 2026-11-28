/*
 * XREFs of ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800A8C80
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C58 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x1800A8DC4 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x18011458C (IsWTSRegisterSessionNotificationPresent.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::RequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        struct IImmersiveWindowMessageNotification *a2,
        unsigned int *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbp
  int v7; // r14d
  signed int Error; // edi
  _QWORD *v9; // rsi
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rdx

  v6 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6);
  if ( (unsigned __int8)IsWTSRegisterSessionNotificationPresent() )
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
        v9 = (_QWORD *)((char *)this + 184);
        v10 = *a3;
        Error = 0;
        v11 = v9[1];
        if ( v11 != v9[3]
          || (Error = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                        v9,
                        v11 + 1),
              Error >= 0) )
        {
          v13 = v9[1];
          v9[1] = v13 + 1;
          v14 = (_DWORD *)(*v9 + 4 * v13);
          if ( v14 )
            *v14 = v10;
        }
      }
    }
    if ( v7 >= 0 )
      LeaveCriticalSection(v6);
    return (unsigned int)Error;
  }
  else
  {
    if ( v7 >= 0 )
      LeaveCriticalSection(v6);
    return 0LL;
  }
}
