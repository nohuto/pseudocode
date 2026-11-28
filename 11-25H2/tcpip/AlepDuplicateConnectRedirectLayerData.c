/*
 * XREFs of AlepDuplicateConnectRedirectLayerData @ 0x14011AF00
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x14011AD50 (AlepAllocateCloneConnectRedirectLayerData.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateConnectRedirectLayerData(__int64 a1, __int64 *a2)
{
  unsigned int v2; // r8d
  _OWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  _OWORD *v8; // rcx
  __int128 v9; // xmm1
  _OWORD *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v11 = 0LL;
  v4 = (_OWORD *)a1;
  if ( *(_BYTE *)(a1 + 312) )
  {
    v11 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 320));
    v6 = (__int64)v11;
LABEL_7:
    *a2 = v6;
    return v2;
  }
  v5 = WfpPoolAllocNonPaged(328LL, 0x6C726341u, (__int64 *)&v11);
  v2 = v5;
  if ( !v5 )
  {
    v6 = (__int64)v11;
    v7 = 2LL;
    v8 = v11;
    do
    {
      *v8 = *v4;
      v8[1] = v4[1];
      v8[2] = v4[2];
      v8[3] = v4[3];
      v8[4] = v4[4];
      v8[5] = v4[5];
      v8[6] = v4[6];
      v8 += 8;
      v9 = v4[7];
      v4 += 8;
      *(v8 - 1) = v9;
      --v7;
    }
    while ( v7 );
    *v8 = *v4;
    v8[1] = v4[1];
    v8[2] = v4[2];
    v8[3] = v4[3];
    *((_QWORD *)v8 + 8) = *((_QWORD *)v4 + 8);
    *(_DWORD *)(v6 + 320) = 1;
    *(_BYTE *)(v6 + 312) = 1;
    *(_DWORD *)(v6 + 324) = 1819435841;
    goto LABEL_7;
  }
  return v2;
}
