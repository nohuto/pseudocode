/*
 * XREFs of ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1802F1C20
 * Callers:
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1802F1A10 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

signed int __fastcall CRunningShareUI::_EnsureToastInfo(__int64 a1, int a2)
{
  __int64 v2; // rsi
  void *v5; // rbx
  GUID *v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rax
  void *v9; // rcx
  signed int result; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 v12; // rcx

  v2 = 72LL;
  if ( a2 != 1 )
    v2 = 192LL;
  v5 = *(void **)(v2 + a1);
  if ( v5 )
    goto LABEL_12;
  v6 = &CLSID_ShareFlow;
  if ( a2 != 1 )
    v6 = &CLSID_DevicesFlow;
  v7 = 160LL;
  if ( a2 != 1 )
    v7 = 280LL;
  *(GUID *)(v7 + a1) = *v6;
  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v8;
  if ( v8 )
  {
    *v8 = a1;
    *((_DWORD *)v8 + 2) = a2;
  }
  else
  {
    v5 = 0LL;
  }
  v9 = *(void **)(v2 + a1);
  *(_QWORD *)(v2 + a1) = 0LL;
  operator delete(v9, (const struct std::nothrow_t *)0x10);
  *(_QWORD *)(v2 + a1) = v5;
  result = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
LABEL_12:
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_,
                        v5,
                        0LL);
    v12 = 64LL;
    if ( a2 != 1 )
      v12 = 184LL;
    *(_QWORD *)(v12 + a1) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
