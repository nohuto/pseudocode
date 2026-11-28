/*
 * XREFs of AlepDuplicateBindRequestInspectContext @ 0x140160870
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateBindRequestInspectContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r10d
  __int64 v5; // rax
  __int64 v6; // r11
  _OWORD *v7; // r11
  _OWORD *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v9 = 0LL;
  if ( *(_BYTE *)a1 )
  {
    v9 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    v7 = v9;
    goto LABEL_5;
  }
  v5 = WfpPoolAllocNonPaged(176LL, 0x63726241u, (__int64 *)&v9);
  v2 = v5;
  if ( !v5 )
  {
    v6 = (__int64)v9;
    *v9 = *(_OWORD *)a1;
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(v6 + 32) = *(_OWORD *)(a1 + 32);
    *(_OWORD *)(v6 + 48) = *(_OWORD *)(a1 + 48);
    *(_OWORD *)(v6 + 64) = *(_OWORD *)(a1 + 64);
    *(_OWORD *)(v6 + 80) = *(_OWORD *)(a1 + 80);
    *(_OWORD *)(v6 + 96) = *(_OWORD *)(a1 + 96);
    *(_OWORD *)(v6 + 112) = *(_OWORD *)(a1 + 112);
    *(_OWORD *)(v6 + 128) = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(v6 + 144) = *(_OWORD *)(a1 + 144);
    *(_OWORD *)(v6 + 160) = *(_OWORD *)(a1 + 160);
    *(_DWORD *)(v6 + 4) = 1;
    *(_BYTE *)v6 = 1;
    WfpAleReferenceEndpoint(*(_QWORD *)(v6 + 8), 12);
LABEL_5:
    *a2 = v7;
  }
  return v2;
}
