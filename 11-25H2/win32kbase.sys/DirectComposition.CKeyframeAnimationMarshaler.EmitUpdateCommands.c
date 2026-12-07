/*
 * XREFs of ?EmitUpdateCommands@CKeyframeAnimationMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateCommands@CBaseExpressionMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ad8d2b11c8ff001e31c68bfd37fe4772___lambda_cef133924e7ba8c5c0c6519b3ed084f6___
 *     memset
 */

char __fastcall DirectComposition::CKeyframeAnimationMarshaler::EmitUpdateCommands(
        DirectComposition::CKeyframeAnimationMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  unsigned int v4; // r9d
  char v5; // r14
  char *v6; // rax
  char *v7; // rbx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // ecx
  unsigned int v12; // r15d
  __int64 v13; // r13
  int v14; // eax
  char *v15; // rcx
  char *v16; // rcx
  char *v17; // rcx
  char *v18; // rcx
  struct DirectComposition::CBatch **v20; // rbx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r12
  char *v23; // rcx
  unsigned int v24; // edx
  _DWORD *v25; // r8
  __int64 v26; // rcx
  char *v27; // rcx
  struct DirectComposition::CBatch *BatchFragment; // rax
  _QWORD v29[2]; // [rsp+30h] [rbp-10h] BYREF
  void *v30; // [rsp+80h] [rbp+40h] BYREF

  if ( !DirectComposition::CBaseExpressionMarshaler::EmitUpdateCommands(this, a2) )
  {
    return 0;
  }
  v4 = *((_DWORD *)this + 61);
  if ( *((_DWORD *)this + 62) < v4 )
  {
    v29[0] = this;
    v29[1] = a2;
    v30 = this;
    if ( (*((_DWORD *)this + 4) & 0x20000) == 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ad8d2b11c8ff001e31c68bfd37fe4772___lambda_cef133924e7ba8c5c0c6519b3ed084f6___(
              (__int64)this,
              (struct DirectComposition::CBatch **)a2,
              (unsigned int *)this + 62,
              v4,
              (__int64)&v30,
              (__int64)v29) )
      {
        return 0;
      }
      *((_DWORD *)this + 4) |= 0x20000u;
    }
  }
  v5 = 1;
  if ( (*((_DWORD *)this + 4) & 0x800) == 0 && *((_QWORD *)this + 16) && *((_QWORD *)this + 26) )
  {
    v30 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer((struct DirectComposition::CBatch **)a2, 0x48uLL, &v30) )
    {
      return 0;
    }
    v6 = (char *)v30;
    *(_DWORD *)v30 = 72;
    v7 = v6 + 4;
    memset(v6 + 4, 0, 0x44uLL);
    *(_DWORD *)v7 = 217;
    *((_DWORD *)v7 + 1) = *((_DWORD *)this + 8);
    *((_DWORD *)v7 + 2) = *((_DWORD *)this + 58);
    *((_DWORD *)v7 + 3) = *(_DWORD *)(*((_QWORD *)this + 16) + 32LL);
    *((_DWORD *)v7 + 4) = *((_DWORD *)this + 50);
    *((_DWORD *)v7 + 5) = *((_DWORD *)this + 52);
    *((_DWORD *)v7 + 6) = *((_DWORD *)this + 63);
    *((_DWORD *)v7 + 7) = *((_DWORD *)this + 64);
    *((_DWORD *)v7 + 8) = *((_DWORD *)this + 67);
    *((_DWORD *)v7 + 15) = *((_DWORD *)this + 69);
    *((_DWORD *)v7 + 9) = *((_DWORD *)this + 70);
    *((_DWORD *)v7 + 10) = *((_DWORD *)this + 72);
    v8 = *((_QWORD *)this + 20);
    if ( v8 )
    {
      v9 = *(_DWORD *)(v8 + 32);
    }
    else
    {
      v9 = 0;
    }
    *((_DWORD *)v7 + 11) = v9;
    v10 = *((_QWORD *)this + 17);
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 32);
    }
    else
    {
      v11 = 0;
    }
    *((_DWORD *)v7 + 12) = v11;
    *((_DWORD *)v7 + 14) = *((_DWORD *)this + 56);
    *((_DWORD *)v7 + 13) = *((_DWORD *)this + 54);
    v7[64] = *((_BYTE *)this + 296) & 1;
    *((_DWORD *)this + 4) |= 0x800u;
  }
  v12 = *((_DWORD *)this + 59);
  v13 = *((_QWORD *)this + 18);
  while ( *((_DWORD *)this + 60) < v12 )
  {
    v20 = *a2;
    v21 = 4096LL - *((_QWORD *)(*a2)[17] + 5);
    if ( v21 < 0x14 )
    {
      BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(
                        v20[1],
                        *((_DWORD *)v20 + 4),
                        (_BYTE)v20[4] & 1,
                        1,
                        0);
      if ( !BatchFragment )
      {
        break;
      }
      *((_BYTE *)v20[17] + 64) = 0;
      *v20 = BatchFragment;
      *a2 = (struct DirectComposition::CBatch **)BatchFragment;
      v21 = 4096LL - *(_QWORD *)(*((_QWORD *)BatchFragment + 17) + 40LL);
    }
    v22 = v12 - *((_DWORD *)this + 60);
    if ( v22 >= (v21 - 16) >> 2 )
    {
      LODWORD(v22) = (v21 - 16) >> 2;
    }
    v30 = 0LL;
    DirectComposition::CBatch::EnsureBatchBuffer(
      (struct DirectComposition::CBatch **)a2,
      (unsigned int)(4 * v22 + 16),
      &v30);
    v23 = (char *)v30;
    v24 = 0;
    *(_DWORD *)v30 = 4 * v22 + 16;
    v25 = v23 + 16;
    *(_QWORD *)(v23 + 4) = 0LL;
    *((_DWORD *)v23 + 3) = 0;
    *((_DWORD *)v23 + 1) = 216;
    *((_DWORD *)v23 + 2) = *((_DWORD *)this + 8);
    for ( *((_DWORD *)v23 + 3) = v22; v24 < (unsigned int)v22; ++v25 )
    {
      v26 = v24 + *((_DWORD *)this + 60);
      ++v24;
      *v25 = *(_DWORD *)(*(_QWORD *)(v13 + 8 * v26) + 32LL);
    }
    *((_DWORD *)this + 60) += v22;
  }
  if ( *((_DWORD *)this + 60) != v12 )
  {
    return 0;
  }
  v14 = *((_DWORD *)this + 4);
  if ( (v14 & 0x1000) == 0 )
  {
    v30 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer((struct DirectComposition::CBatch **)a2, 0x24uLL, &v30) )
    {
      return 0;
    }
    v15 = (char *)v30;
    *(_DWORD *)v30 = 36;
    *(_OWORD *)(v15 + 4) = 0LL;
    *(_OWORD *)(v15 + 20) = 0LL;
    *((_DWORD *)v15 + 1) = 223;
    *((_DWORD *)v15 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v15 + 3) = *((_DWORD *)this + 68);
    *(_QWORD *)(v15 + 20) = *((_QWORD *)this + 21);
    v15[28] = (*((_BYTE *)this + 296) & 2) == 0;
    *((_DWORD *)this + 4) |= 0x1000u;
    *((_BYTE *)this + 296) |= 2u;
    v14 = *((_DWORD *)this + 4);
  }
  if ( (v14 & 0x4000) == 0 )
  {
    v30 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer((struct DirectComposition::CBatch **)a2, 0x10uLL, &v30) )
    {
      return 0;
    }
    v16 = (char *)v30;
    *(_DWORD *)v30 = 16;
    *(_QWORD *)(v16 + 4) = 0LL;
    *((_DWORD *)v16 + 3) = 0;
    *((_DWORD *)v16 + 1) = 220;
    *((_DWORD *)v16 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v16 + 1) = 220;
    *((_DWORD *)v16 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v16 + 3) = *((_DWORD *)this + 66);
    v14 = *((_DWORD *)this + 4) | 0x4000;
    *((_DWORD *)this + 4) = v14;
  }
  if ( (v14 & 0x8000) == 0 )
  {
    v30 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer((struct DirectComposition::CBatch **)a2, 0x10uLL, &v30) )
    {
      return 0;
    }
    v17 = (char *)v30;
    *(_DWORD *)v30 = 16;
    *(_QWORD *)(v17 + 4) = 0LL;
    *((_DWORD *)v17 + 3) = 0;
    *((_DWORD *)v17 + 1) = 221;
    *((_DWORD *)v17 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v17 + 1) = 221;
    *((_DWORD *)v17 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v17 + 3) = *((_DWORD *)this + 71);
    v14 = *((_DWORD *)this + 4) | 0x8000;
    *((_DWORD *)this + 4) = v14;
  }
  if ( (v14 & 0x2000) == 0 && *((_QWORD *)this + 23) )
  {
    v30 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer((struct DirectComposition::CBatch **)a2, 0x24uLL, &v30) )
    {
      return 0;
    }
    v27 = (char *)v30;
    *(_DWORD *)v30 = 36;
    *(_OWORD *)(v27 + 4) = 0LL;
    *(_OWORD *)(v27 + 20) = 0LL;
    *((_DWORD *)v27 + 1) = 222;
    *((_DWORD *)v27 + 2) = *((_DWORD *)this + 8);
    *(_QWORD *)(v27 + 12) = *((_QWORD *)this + 23);
    *(_QWORD *)(v27 + 20) = *((_QWORD *)this + 24);
    v27[28] = (*((_BYTE *)this + 296) & 4) == 0;
    v14 = *((_DWORD *)this + 4) | 0x2000;
    *((_BYTE *)this + 296) |= 4u;
    *((_DWORD *)this + 4) = v14;
  }
  if ( (v14 & 0x10000) == 0 )
  {
    v30 = 0LL;
    if ( DirectComposition::CBatch::EnsureBatchBuffer((struct DirectComposition::CBatch **)a2, 0x10uLL, &v30) )
    {
      v18 = (char *)v30;
      *(_DWORD *)v30 = 16;
      *(_QWORD *)(v18 + 4) = 0LL;
      *((_DWORD *)v18 + 3) = 0;
      *((_DWORD *)v18 + 1) = 219;
      *((_DWORD *)v18 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v18 + 1) = 219;
      *((_DWORD *)v18 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v18 + 3) = *((_DWORD *)this + 65);
      *((_DWORD *)this + 4) |= 0x10000u;
      return v5;
    }
    return 0;
  }
  return v5;
}
