/*
 * XREFs of PciKsrGetCachedData @ 0x14002DF34
 * Callers:
 *     PciKsrPrepare @ 0x140062418 (PciKsrPrepare.c)
 *     PciKsrRestorePersistentContext @ 0x140089B14 (PciKsrRestorePersistentContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciKsrGetCachedData(_DWORD *a1)
{
  unsigned int v1; // esi
  char *v2; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rax
  _DWORD *v5; // rbp
  __int64 Pool2; // rax
  unsigned int v7; // r9d
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  char *v11; // rdx
  _DWORD *v12; // r8
  __int128 v13; // xmm1
  __int64 v14; // rdx
  char *v15; // r8
  char *v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int64 v19; // rax
  char *v20; // rcx
  _OWORD *v21; // rdx
  __int128 v22; // xmm1
  __int64 v23; // rdx
  char *v24; // rcx
  _OWORD *v25; // rax
  __int128 v26; // xmm1

  if ( *a1 != 1481655113 )
    return 3221225659LL;
  v1 = a1[1];
  if ( v1 == 1 )
  {
    v3 = a1[2];
    v4 = 3LL;
  }
  else
  {
    if ( a1[1] != 2 && a1[1] != 3 && a1[1] != 4 )
    {
      if ( a1[1] == 5 )
      {
        v2 = (char *)(a1 + 4);
        v3 = a1[2] & 0xFFFFFF;
        goto LABEL_37;
      }
      return 3221225659LL;
    }
    v4 = 4LL;
    v3 = a1[2] & 0xFFFFFF;
  }
  v5 = &a1[v4];
  Pool2 = ExAllocatePool2(64LL, 1004LL * v3, 1114202960LL);
  v7 = 0;
  v2 = (char *)Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  while ( v7 < v3 )
  {
    switch ( v1 )
    {
      case 1u:
        v15 = &v2[1004 * v7];
        *(_QWORD *)v15 = *(_QWORD *)&v5[3 * v7];
        *((_DWORD *)v15 + 2) = v5[3 * v7 + 2];
LABEL_31:
        *((_DWORD *)v15 + 249) = -1;
        goto LABEL_32;
      case 2u:
        v23 = 5LL;
        v15 = &v2[1004 * v7];
        v24 = v15;
        v25 = &v5[178 * v7];
        do
        {
          *(_OWORD *)v24 = *v25;
          *((_OWORD *)v24 + 1) = v25[1];
          *((_OWORD *)v24 + 2) = v25[2];
          *((_OWORD *)v24 + 3) = v25[3];
          *((_OWORD *)v24 + 4) = v25[4];
          *((_OWORD *)v24 + 5) = v25[5];
          *((_OWORD *)v24 + 6) = v25[6];
          v24 += 128;
          v26 = v25[7];
          v25 += 8;
          *((_OWORD *)v24 - 1) = v26;
          --v23;
        }
        while ( v23 );
        *(_OWORD *)v24 = *v25;
        *((_OWORD *)v24 + 1) = v25[1];
        *((_OWORD *)v24 + 2) = v25[2];
        *((_OWORD *)v24 + 3) = v25[3];
        *((_QWORD *)v24 + 8) = *((_QWORD *)v25 + 8);
        goto LABEL_31;
      case 3u:
        v19 = 5LL;
        v15 = &v2[1004 * v7];
        v20 = v15;
        v21 = &v5[184 * v7];
        do
        {
          *(_OWORD *)v20 = *v21;
          *((_OWORD *)v20 + 1) = v21[1];
          *((_OWORD *)v20 + 2) = v21[2];
          *((_OWORD *)v20 + 3) = v21[3];
          *((_OWORD *)v20 + 4) = v21[4];
          *((_OWORD *)v20 + 5) = v21[5];
          *((_OWORD *)v20 + 6) = v21[6];
          v20 += 128;
          v22 = v21[7];
          v21 += 8;
          *((_OWORD *)v20 - 1) = v22;
          --v19;
        }
        while ( v19 );
        *(_OWORD *)v20 = *v21;
        *((_OWORD *)v20 + 1) = v21[1];
        *((_OWORD *)v20 + 2) = v21[2];
        *((_OWORD *)v20 + 3) = v21[3];
        *((_OWORD *)v20 + 4) = v21[4];
        *((_OWORD *)v20 + 5) = v21[5];
        goto LABEL_31;
      case 4u:
        v14 = 7LL;
        v15 = &v2[1004 * v7];
        v16 = v15;
        v17 = &v5[249 * v7];
        do
        {
          *(_OWORD *)v16 = *v17;
          *((_OWORD *)v16 + 1) = v17[1];
          *((_OWORD *)v16 + 2) = v17[2];
          *((_OWORD *)v16 + 3) = v17[3];
          *((_OWORD *)v16 + 4) = v17[4];
          *((_OWORD *)v16 + 5) = v17[5];
          *((_OWORD *)v16 + 6) = v17[6];
          v16 += 128;
          v18 = v17[7];
          v17 += 8;
          *((_OWORD *)v16 - 1) = v18;
          --v14;
        }
        while ( v14 );
        *(_OWORD *)v16 = *v17;
        *((_OWORD *)v16 + 1) = v17[1];
        *((_OWORD *)v16 + 2) = v17[2];
        *((_OWORD *)v16 + 3) = v17[3];
        *((_OWORD *)v16 + 4) = v17[4];
        *((_OWORD *)v16 + 5) = v17[5];
        *((_DWORD *)v16 + 24) = *((_DWORD *)v17 + 24);
        goto LABEL_31;
    }
    if ( v1 != 5 )
    {
      ExFreePoolWithTag(v2, 0x42696350u);
      return 3221225659LL;
    }
    v9 = 251LL * v7;
    v10 = 7LL;
    v11 = &v2[v9 * 4];
    v12 = &v5[v9];
    do
    {
      *(_OWORD *)v11 = *(_OWORD *)v12;
      *((_OWORD *)v11 + 1) = *((_OWORD *)v12 + 1);
      *((_OWORD *)v11 + 2) = *((_OWORD *)v12 + 2);
      *((_OWORD *)v11 + 3) = *((_OWORD *)v12 + 3);
      *((_OWORD *)v11 + 4) = *((_OWORD *)v12 + 4);
      *((_OWORD *)v11 + 5) = *((_OWORD *)v12 + 5);
      *((_OWORD *)v11 + 6) = *((_OWORD *)v12 + 6);
      v11 += 128;
      v13 = *((_OWORD *)v12 + 7);
      v12 += 32;
      *((_OWORD *)v11 - 1) = v13;
      --v10;
    }
    while ( v10 );
    *(_OWORD *)v11 = *(_OWORD *)v12;
    *((_OWORD *)v11 + 1) = *((_OWORD *)v12 + 1);
    *((_OWORD *)v11 + 2) = *((_OWORD *)v12 + 2);
    *((_OWORD *)v11 + 3) = *((_OWORD *)v12 + 3);
    *((_OWORD *)v11 + 4) = *((_OWORD *)v12 + 4);
    *((_OWORD *)v11 + 5) = *((_OWORD *)v12 + 5);
    *((_QWORD *)v11 + 12) = *((_QWORD *)v12 + 12);
    *((_DWORD *)v11 + 26) = v12[26];
LABEL_32:
    ++v7;
  }
  if ( v1 < 5 )
    qsort(v2, v3, 0x3ECuLL, (int (__cdecl *)(const void *, const void *))PciKsrCompareKsrDataOnBusAndSlot);
LABEL_37:
  PciKsrDataCount = v3;
  result = 0LL;
  PciKsrData = v2;
  PciKsrRevision = v1;
  return result;
}
