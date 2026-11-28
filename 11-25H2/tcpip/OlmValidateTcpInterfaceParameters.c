/*
 * XREFs of OlmValidateTcpInterfaceParameters @ 0x140039070
 * Callers:
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x140038F10 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x14014D10C (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmValidateTcpInterfaceParameters(_WORD *a1)
{
  __int16 v1; // ax
  __int16 v2; // dx

  if ( *a1 != 0xFFFF && (unsigned __int16)(*a1 - 1) > 0xFEu )
    return 0;
  v1 = a1[1];
  if ( v1 != -1 && (unsigned __int16)(v1 - 1) > 0x257u )
    return 0;
  v2 = a1[2];
  return ((v2 + 1) & 0xFFFD) == 0 || v2 == 0;
}
