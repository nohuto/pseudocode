/*
 * XREFs of HUBHSM_Configuring
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_GetControllerInfo
 */

__int64 __fastcall HUBHSM_Configuring(__int64 a1)
{
  HUBUCX_GetControllerInfo(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
