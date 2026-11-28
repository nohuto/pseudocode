/*
 * XREFs of ?s_DSA_FindAppletElement@CControlPanelTypeAhead@@CAHPEBUAPPLETELEMENT@@0_J@Z @ 0x180487528
 * Callers:
 *     ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ @ 0x180487388 (-_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CControlPanelTypeAhead::s_DSA_FindAppletElement(
        const struct APPLETELEMENT *a1,
        const struct APPLETELEMENT *a2,
        __int64 a3)
{
  return *((_QWORD *)a2 + 65) != a3;
}
