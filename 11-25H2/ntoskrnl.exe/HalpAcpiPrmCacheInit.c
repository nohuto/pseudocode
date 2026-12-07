/*
 * XREFs of HalpAcpiPrmCacheInit
 * Callers:
 *     HalpAcpiInitSystem
 * Callees:
 *     ExAllocatePool2
 */

__int64 HalpAcpiPrmCacheInit()
{
  __int64 v0; // rbp
  __int64 *i; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  char *v4; // r14
  __int64 *j; // rsi
  _OWORD *v6; // rax
  char **v7; // rcx
  _QWORD *v8; // rax
  __int64 *k; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  char *v12; // r14
  __int64 *m; // rsi
  _OWORD *v14; // rax
  char **v15; // rcx
  _QWORD *v16; // rax

  v0 = HalpAcpiLoaderBlock;
  if ( !HalpAcpiPrmInitialized )
  {
    qword_140E0F790 = (__int64)&HalpAcpiPrmUpdateList;
    HalpAcpiPrmUpdateList = (__int64)&HalpAcpiPrmUpdateList;
    for ( i = *(__int64 **)(*(_QWORD *)(HalpAcpiLoaderBlock + 240) + 2600LL);
          i != (__int64 *)(*(_QWORD *)(v0 + 240) + 2600LL);
          i = (__int64 *)*i )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'AlaH');
      v3 = Pool2;
      if ( !Pool2 )
      {
        return 3221225495LL;
      }
      v4 = (char *)(Pool2 + 10);
      *(_OWORD *)Pool2 = *(_OWORD *)i;
      *((_OWORD *)Pool2 + 1) = *((_OWORD *)i + 1);
      *((_OWORD *)Pool2 + 2) = *((_OWORD *)i + 2);
      *((_OWORD *)Pool2 + 3) = *((_OWORD *)i + 3);
      *((_OWORD *)Pool2 + 4) = *((_OWORD *)i + 4);
      *((_OWORD *)Pool2 + 5) = *((_OWORD *)i + 5);
      Pool2[11] = Pool2 + 10;
      Pool2[10] = Pool2 + 10;
      for ( j = (__int64 *)i[10]; j != i + 10; j = (__int64 *)*j )
      {
        v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'AlaH');
        if ( !v6 )
        {
          return 3221225495LL;
        }
        *v6 = *(_OWORD *)j;
        v6[1] = *((_OWORD *)j + 1);
        v6[2] = *((_OWORD *)j + 2);
        v6[3] = *((_OWORD *)j + 3);
        v6[4] = *((_OWORD *)j + 4);
        v7 = (char **)*((_QWORD *)v4 + 1);
        if ( *v7 != v4 )
        {
          goto LABEL_22;
        }
        *(_QWORD *)v6 = v4;
        *((_QWORD *)v6 + 1) = v7;
        *v7 = (char *)v6;
        *((_QWORD *)v4 + 1) = v6;
      }
      v8 = (_QWORD *)qword_140E0F790;
      if ( *(__int64 **)qword_140E0F790 != &HalpAcpiPrmUpdateList )
      {
LABEL_22:
        __fastfail(3u);
      }
      *v3 = &HalpAcpiPrmUpdateList;
      v3[1] = v8;
      *v8 = v3;
      qword_140E0F790 = (__int64)v3;
    }
    qword_140E0F7C8 = (__int64)&HalpAcpiPrmFirmwareList;
    HalpAcpiPrmFirmwareList = (__int64)&HalpAcpiPrmFirmwareList;
    for ( k = *(__int64 **)(*(_QWORD *)(v0 + 240) + 2616LL);
          k != (__int64 *)(*(_QWORD *)(v0 + 240) + 2616LL);
          k = (__int64 *)*k )
    {
      v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'AlaH');
      v11 = v10;
      if ( !v10 )
      {
        return 3221225495LL;
      }
      v12 = (char *)(v10 + 10);
      *(_OWORD *)v10 = *(_OWORD *)k;
      *((_OWORD *)v10 + 1) = *((_OWORD *)k + 1);
      *((_OWORD *)v10 + 2) = *((_OWORD *)k + 2);
      *((_OWORD *)v10 + 3) = *((_OWORD *)k + 3);
      *((_OWORD *)v10 + 4) = *((_OWORD *)k + 4);
      *((_OWORD *)v10 + 5) = *((_OWORD *)k + 5);
      v10[11] = v10 + 10;
      v10[10] = v10 + 10;
      for ( m = (__int64 *)k[10]; m != k + 10; m = (__int64 *)*m )
      {
        v14 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'AlaH');
        if ( !v14 )
        {
          return 3221225495LL;
        }
        *v14 = *(_OWORD *)m;
        v14[1] = *((_OWORD *)m + 1);
        v14[2] = *((_OWORD *)m + 2);
        v14[3] = *((_OWORD *)m + 3);
        v14[4] = *((_OWORD *)m + 4);
        v15 = (char **)*((_QWORD *)v12 + 1);
        if ( *v15 != v12 )
        {
          goto LABEL_22;
        }
        *(_QWORD *)v14 = v12;
        *((_QWORD *)v14 + 1) = v15;
        *v15 = (char *)v14;
        *((_QWORD *)v12 + 1) = v14;
      }
      v16 = (_QWORD *)qword_140E0F7C8;
      if ( *(__int64 **)qword_140E0F7C8 != &HalpAcpiPrmFirmwareList )
      {
        goto LABEL_22;
      }
      *v11 = &HalpAcpiPrmFirmwareList;
      v11[1] = v16;
      *v16 = v11;
      qword_140E0F7C8 = (__int64)v11;
    }
    HalpAcpiPrmInitialized = 1;
  }
  return 0LL;
}
