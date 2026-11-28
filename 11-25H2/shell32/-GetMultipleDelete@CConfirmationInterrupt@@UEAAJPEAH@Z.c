/*
 * XREFs of ?GetMultipleDelete@CConfirmationInterrupt@@UEAAJPEAH@Z @ 0x18033EF00
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 */

__int64 __fastcall CConfirmationInterrupt::GetMultipleDelete(CConfirmationInterrupt *this, int *a2)
{
  int v2; // eax
  int *v3; // r8

  v2 = IsEqualGUID((const GUID *)((char *)this + 20), &STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE);
  *v3 = v2;
  return 0LL;
}
