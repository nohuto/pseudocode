/*
 * XREFs of PopAndFreeAlwaysW32ThreadLock
 * Callers:
 *     ??1?$Win32RawOptionalLockedItemAlways@X$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     InitUserScreen
 * Callees:
 *     _guard_dispatch_icall
 *     _lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_
 */

void __fastcall PopAndFreeAlwaysW32ThreadLock(_QWORD *a1)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  void (__fastcall *v5)(CInputDest *, __int64, __int64); // rax
  CInputDest *v6; // rcx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  v4 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  *(_QWORD *)(v4 + 384) = *a1;
  v5 = (void (__fastcall *)(CInputDest *, __int64, __int64))a1[2];
  v6 = (CInputDest *)a1[1];
  if ( v5 == lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_ )
  {
    lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_(
      v6,
      (__int64)lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_,
      v3);
  }
  else
  {
    ((void (__fastcall *)(CInputDest *))v5)(v6);
  }
}
