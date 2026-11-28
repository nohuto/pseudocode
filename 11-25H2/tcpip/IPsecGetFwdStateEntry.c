/*
 * XREFs of IPsecGetFwdStateEntry @ 0x14026C280
 * Callers:
 *     IPsecCreateFwdState @ 0x14026B740 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x14026C418 (IPsecLookupFwdState.c)
 * Callees:
 *     WfpHashtableFind @ 0x1400E4B00 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1400FB304 (WfpHashtableGetNext.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x14026BC54 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecFwdStateComputeHashSignature @ 0x14026BD94 (IPsecFwdStateComputeHashSignature.c)
 */

_RTL_DYNAMIC_HASH_TABLE_ENTRY *__fastcall IPsecGetFwdStateEntry(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rsi
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v9; // [rsp+20h] [rbp-28h] BYREF

  memset(&v9, 0, sizeof(v9));
  v2 = 0LL;
  v3 = IPsecFwdStateComputeHashSignature((unsigned __int8 *)a1);
  for ( i = WfpHashtableFind(&gIPsecFwdStateTable, v3, &v9); ; i = WfpHashtableGetNext(&gIPsecFwdStateTable, &v9) )
  {
    v7 = i;
    if ( !i )
      break;
    if ( ((__int64)i[12].Linkage.Flink & 2) != 0 && *(_DWORD *)a1 == LODWORD(i[9].Linkage.Flink) )
    {
      if ( *(_DWORD *)a1 == 4 )
      {
        if ( *(_DWORD *)(a1 + 4) == HIDWORD(i[9].Linkage.Flink) && *(_DWORD *)(a1 + 8) == LODWORD(i[9].Linkage.Blink) )
          goto LABEL_14;
      }
      else
      {
        v5 = *(_QWORD *)(a1 + 4) - *(unsigned __int64 *)((char *)&i[9].Linkage.Flink + 4);
        if ( !v5 )
          v5 = *(_QWORD *)(a1 + 12) - *(unsigned __int64 *)((char *)&i[9].Linkage.Blink + 4);
        if ( !v5 )
        {
          v6 = *(_QWORD *)(a1 + 20) - *(ULONG_PTR *)((char *)&i[9].Signature + 4);
          if ( !v6 )
            v6 = *(_QWORD *)(a1 + 28) - *(unsigned __int64 *)((char *)&i[10].Linkage.Flink + 4);
          if ( !v6 )
LABEL_14:
            *(_DWORD *)(a1 + 84) = 1;
        }
      }
    }
    if ( !(unsigned int)IPsecDoesFwdStateMatchPkt(a1, (__int64)i) )
      v7 = v2;
    v2 = v7;
    if ( v7 && *(_DWORD *)(a1 + 84) )
      return v2;
  }
  return v2;
}
