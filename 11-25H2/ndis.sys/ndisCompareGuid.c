/*
 * XREFs of ndisCompareGuid
 * Callers:
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisNsiGetNetworkInfo@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ndisIfCreateNetworkBlock
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisCompareGuid(__int64 a1, const struct _GUID *a2)
{
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  SIZE_T v6; // rax
  unsigned int v8; // r8d

  if ( *(_DWORD *)a1 > a2->Data1 )
  {
    return 1LL;
  }
  if ( *(_DWORD *)a1 < a2->Data1 )
  {
    return 0xFFFFFFFFLL;
  }
  v4 = *(_WORD *)(a1 + 4);
  if ( v4 > a2->Data2 )
  {
    return 1LL;
  }
  if ( v4 < a2->Data2 )
  {
    return 0xFFFFFFFFLL;
  }
  v5 = *(_WORD *)(a1 + 6);
  if ( v5 > a2->Data3 )
  {
    return 1LL;
  }
  if ( v5 < a2->Data3 )
  {
    return 0xFFFFFFFFLL;
  }
  v6 = RtlCompareMemory((const void *)(a1 + 8), a2->Data4, 8uLL);
  if ( v6 == 8 )
  {
    return 0LL;
  }
  v8 = -1;
  if ( *(_BYTE *)(v6 + a1 + 8) > a2->Data4[v6] )
  {
    return 1;
  }
  return v8;
}
