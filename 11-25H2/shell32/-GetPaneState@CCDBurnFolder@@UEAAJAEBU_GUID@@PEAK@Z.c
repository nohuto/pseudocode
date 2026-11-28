/*
 * XREFs of ?GetPaneState@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1803FBD90
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 */

__int64 __fastcall CCDBurnFolder::GetPaneState(CCDBurnFolder *this, struct _GUID *a2, unsigned int *a3)
{
  BOOL v3; // ecx
  __int64 result; // rax
  BOOL *v5; // r8

  v3 = _(&EP_Ribbon, a2);
  result = 0LL;
  *v5 = v3;
  return result;
}
