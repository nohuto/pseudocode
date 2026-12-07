/*
 * XREFs of WbValidateEncryptionSegmentArguments
 * Callers:
 *     sub_1409B6C3C
 * Callees:
 *     ExAllocatePool2
 *     SddlpFree
 */

__int64 __fastcall WbValidateEncryptionSegmentArguments(__int64 a1, unsigned int a2, _OWORD *a3, __int64 a4)
{
  PVOID Pool2; // rax
  PVOID v8; // rbx
  _OWORD *v9; // rdi
  unsigned int v10; // esi
  _OWORD *v11; // rax
  int v12; // edx
  PVOID v14; // rax
  PVOID v15; // rbx
  _OWORD *v16; // rax
  __int128 v17; // [rsp+38h] [rbp-30h]

  if ( a2 < 0x10 )
  {
    v10 = -1073741811;
    v9 = 0LL;
    goto LABEL_9;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xF4uLL, 'BRAW');
  v8 = Pool2;
  v9 = 0LL;
  if ( Pool2 )
  {
    v9 = Pool2;
  }
  *((_QWORD *)&v17 + 1) = v9;
  SddlpFree(0LL);
  v10 = v8 == 0LL ? 0xC0000017 : 0;
  if ( v8 )
  {
    v11 = *(_OWORD **)(a1 + 8);
    *v9 = *v11;
    v9[1] = v11[1];
    v9[2] = v11[2];
    v9[3] = v11[3];
    v9[4] = v11[4];
    v9[5] = v11[5];
    v9[6] = v11[6];
    v9[7] = v11[7];
    v11 += 8;
    v9[8] = *v11;
    v9[9] = v11[1];
    v9[10] = v11[2];
    v9[11] = v11[3];
    v9[12] = v11[4];
    v9[13] = v11[5];
    v9[14] = v11[6];
    *((_DWORD *)v9 + 60) = *((_DWORD *)v11 + 28);
    v12 = *((_DWORD *)v9 + 9) & 0xF;
    LODWORD(v17) = v12;
    DWORD1(v17) = (unsigned __int8)*((_DWORD *)v9 + 9) >> 4;
    if ( v12 != 1 )
    {
      if ( v12 )
      {
        v10 = -1073741811;
        goto LABEL_9;
      }
      goto LABEL_7;
    }
    SddlpFree(v9);
    v9 = 0LL;
    v14 = ExAllocatePool2(POOL_FLAG_PAGED, 0xF8uLL, 'BRAW');
    v15 = v14;
    if ( v14 )
    {
      v9 = v14;
    }
    *((_QWORD *)&v17 + 1) = v9;
    SddlpFree(0LL);
    v10 = v15 == 0LL ? 0xC0000017 : 0;
    if ( v15 )
    {
      v16 = *(_OWORD **)(a1 + 8);
      *v9 = *v16;
      v9[1] = v16[1];
      v9[2] = v16[2];
      v9[3] = v16[3];
      v9[4] = v16[4];
      v9[5] = v16[5];
      v9[6] = v16[6];
      v9[7] = v16[7];
      v16 += 8;
      v9[8] = *v16;
      v9[9] = v16[1];
      v9[10] = v16[2];
      v9[11] = v16[3];
      v9[12] = v16[4];
      v9[13] = v16[5];
      v9[14] = v16[6];
      *((_QWORD *)v9 + 30) = *((_QWORD *)v16 + 14);
LABEL_7:
      *(_DWORD *)(a4 + 8) = *((_DWORD *)v9 + 16);
      *(_QWORD *)a4 = *(_QWORD *)(a1 + 8) - (*((_DWORD *)v9 + 10) & 0xFFFFFFF);
      if ( a3 )
      {
        *a3 = v17;
        v9 = 0LL;
      }
    }
  }
LABEL_9:
  SddlpFree(v9);
  return v10;
}
