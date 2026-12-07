/*
 * XREFs of AlepAllocateCloneBindRedirectLayerData
 * Callers:
 *     <none>
 * Callees:
 *     AlepDuplicateBindRedirectLayerData
 *     AlepReleseBindRedirectLayerData
 *     WfpPoolAllocNonPaged
 */

__int64 __fastcall AlepAllocateCloneBindRedirectLayerData(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edi
  _BYTE *v4; // rsi
  __int64 v6; // rbx
  int v8; // eax
  __int64 v9; // rax
  _OWORD *v10; // rdx
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  _OWORD *v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v4 = (_BYTE *)(a2 + 152);
  v13 = 0LL;
  v12 = 0LL;
  v6 = a2;
  if ( *(_BYTE *)(a2 + 152) )
  {
    v12 = a2;
  }
  else
  {
    v8 = AlepDuplicateBindRedirectLayerData(a2, &v12);
    v6 = v12;
    if ( v8 < 0 )
    {
      goto LABEL_7;
    }
  }
  v9 = WfpPoolAllocNonPaged(0xA8uLL, 'lrbA', &v13);
  v3 = v9;
  if ( !v9 )
  {
    v10 = v13;
    *v13 = *(_OWORD *)v6;
    v10[1] = *(_OWORD *)(v6 + 16);
    v10[2] = *(_OWORD *)(v6 + 32);
    v10[3] = *(_OWORD *)(v6 + 48);
    v10[4] = *(_OWORD *)(v6 + 64);
    v10[5] = *(_OWORD *)(v6 + 80);
    v10[6] = *(_OWORD *)(v6 + 96);
    v10[7] = *(_OWORD *)(v6 + 112);
    v10[8] = *(_OWORD *)(v6 + 128);
    *((_QWORD *)v10 + 18) = *(_QWORD *)(v6 + 144);
    *((_QWORD *)v10 + 17) = v6;
    if ( *v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 156));
      v10 = v13;
    }
    *((_QWORD *)v10 + 18) = a1;
    v6 = 0LL;
    *((_DWORD *)v10 + 39) = 1;
    *((_BYTE *)v10 + 152) = 1;
    *((_DWORD *)v10 + 40) = 1819435585;
    *a3 = v10;
  }
LABEL_7:
  if ( !*v4 && v6 )
  {
    AlepReleseBindRedirectLayerData((volatile signed __int32 *)v6);
  }
  return v3;
}
