/*
 * XREFs of OlmUpdateTcpInterfaceParameters @ 0x14012A0C0
 * Callers:
 *     OlmSetTcpInterfaceParametersByLuid @ 0x14014CF7C (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmUpdateTcpInterfaceParameters(__int64 a1, _WORD *a2)
{
  __int16 v2; // ax
  __int64 result; // rax

  if ( *a2 != 0xFFFF )
  {
    *(_WORD *)(a1 + 80) = *a2;
    *(_BYTE *)(a1 + 92) = 1;
  }
  v2 = a2[1];
  if ( v2 != -1 )
  {
    *(_WORD *)(a1 + 82) = v2;
    *(_BYTE *)(a1 + 88) = 1;
  }
  result = (unsigned __int16)a2[2];
  if ( (_WORD)result != 0xFFFF )
    *(_WORD *)(a1 + 84) = result;
  return result;
}
