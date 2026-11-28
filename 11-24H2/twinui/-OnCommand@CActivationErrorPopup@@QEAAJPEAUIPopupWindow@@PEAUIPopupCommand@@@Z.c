/*
 * XREFs of ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x180140980
 * Callers:
 *     <none>
 * Callees:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180138430 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CActivationErrorPopup::OnCommand(int **this, struct IPopupWindow *a2, struct IPopupCommand *a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(_QWORD *)a3;
  v6 = 0;
  result = (*(__int64 (__fastcall **)(struct IPopupCommand *, unsigned int *))(v3 + 32))(a3, &v6);
  if ( (int)result >= 0 )
    return CActivationErrorPopup::DoCommand(this, v6, 0LL);
  return result;
}
