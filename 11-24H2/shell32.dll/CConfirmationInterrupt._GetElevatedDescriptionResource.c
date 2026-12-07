/*
 * XREFs of ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z
 * Callers:
 *     ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z
 * Callees:
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z
 *     __
 */

__int64 __fastcall CConfirmationInterrupt::_GetElevatedDescriptionResource(
        CConfirmationInterrupt *this,
        enum STGOP *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rcx
  __int64 v4; // r8
  int v5; // r9d
  int v6; // ecx

  _GetFileOpFromSTGOP(a2[1]);
  if ( _((_QWORD *)(v2 + 12), STCONFIRM_ACCESS_DENIED_DEST_STORAGE) || _(v3, STCONFIRM_ACCESS_DENIED_DEST_STREAM) )
  {
    v6 = *(_DWORD *)(v4 + 8) != 0 ? 17112 : 17105;
  }
  else
  {
    v6 = *(_DWORD *)(v4 + 8) != 0 ? 17097 : 17089;
  }
  return (unsigned int)(v6 + v5);
}
