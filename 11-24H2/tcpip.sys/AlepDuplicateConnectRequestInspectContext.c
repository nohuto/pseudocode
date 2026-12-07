/*
 * XREFs of AlepDuplicateConnectRequestInspectContext
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint
 *     WfpPoolAllocNonPaged
 */

__int64 __fastcall AlepDuplicateConnectRequestInspectContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r11d
  _OWORD *v4; // rbx
  __int64 v5; // rax
  _OWORD *v6; // r10
  __int64 v7; // rax
  _OWORD *v8; // rcx
  __int128 v9; // xmm1
  _OWORD *v10; // r10
  _OWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v12 = 0LL;
  v4 = (_OWORD *)a1;
  if ( *(_BYTE *)a1 )
  {
    v12 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    v10 = v12;
LABEL_6:
    *a2 = v10;
    return v2;
  }
  v5 = WfpPoolAllocNonPaged(0x140uLL, 'crcA', &v12);
  v2 = v5;
  if ( !v5 )
  {
    v6 = v12;
    v7 = 2LL;
    v8 = v12;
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
    *((_DWORD *)v6 + 1) = 1;
    *(_BYTE *)v6 = 1;
    WfpAleReferenceEndpoint(*((_QWORD *)v6 + 1), 12);
    goto LABEL_6;
  }
  return v2;
}
