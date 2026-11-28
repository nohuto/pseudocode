/*
 * XREFs of IppInsertDiscoveryContext @ 0x1401854F8
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DC224 (IppProcessPhysicalInterfaceRequest.c)
 * Callees:
 *     IppUpdateDiscoveryContextHashValue @ 0x14003DBAC (IppUpdateDiscoveryContextHashValue.c)
 */

__int64 *__fastcall IppInsertDiscoveryContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r11
  __int64 *result; // rax
  __int64 v6; // rcx

  *(_QWORD *)(a3 + 48) = 0LL;
  IppUpdateDiscoveryContextHashValue((unsigned __int8 *)(a3 + 16), a2, a3);
  result = (__int64 *)(v4 + 16LL * (*(_DWORD *)(v3 + 48) % 7u));
  v6 = *result;
  if ( *(__int64 **)(*result + 8) != result )
    __fastfail(3u);
  *(_QWORD *)v3 = v6;
  *(_QWORD *)(v3 + 8) = result;
  *(_QWORD *)(v6 + 8) = v3;
  *result = v3;
  *(_BYTE *)(v3 + 40) = 1;
  return result;
}
