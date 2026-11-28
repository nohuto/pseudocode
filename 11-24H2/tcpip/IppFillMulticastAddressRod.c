/*
 * XREFs of IppFillMulticastAddressRod @ 0x140118168
 * Callers:
 *     IpGetAllLocalMulticastAddressParameters @ 0x14017C980 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x140018260 (IppGetExternalScopeId.c)
 */

__int64 __fastcall IppFillMulticastAddressRod(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rbx
  __int64 result; // rax

  v2 = *(_DWORD **)(a1 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)a2 = IppGetExternalScopeId(v2, **(IN_ADDR ***)(a1 + 16));
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 120);
  if ( v2[188] == 2 )
    result = *(unsigned int *)(a1 + 132);
  else
    result = 1LL;
  *(_BYTE *)(a2 + 8) = result;
  return result;
}
