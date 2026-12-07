/*
 * XREFs of DrvGetDisplayDriverNames
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     DrvBuildDevmodeList
 *     DrvEscapeRemoteDrivers
 * Callees:
 *     memmove
 *     PALLOCNOZ
 */

unsigned int *__fastcall DrvGetDisplayDriverNames(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v3; // rax
  unsigned int *v5; // rdi
  int v6; // esi
  unsigned int v7; // r14d
  unsigned int *v8; // rax
  unsigned int *v9; // rbx
  __int64 v10; // rax

  v3 = *(_WORD **)(a1 + 200);
  v5 = 0LL;
  v6 = 0;
  if ( v3 )
  {
    v7 = 0;
    while ( *v3 )
    {
      ++v7;
      do
      {
        ++v3;
        v6 += 2;
      }
      while ( *v3 );
      ++v3;
      v6 += 2;
    }
    v8 = (unsigned int *)PALLOCNOZ(v6 + 24 * v7 + 26, 1936876615LL, a3);
    v5 = v8;
    if ( v8 )
    {
      v9 = &v8[6 * v7 + 6];
      memmove(v9, *(const void **)(a1 + 200), (unsigned int)(v6 + 2));
      v10 = 0LL;
      *v5 = 0;
      while ( *(_WORD *)v9 )
      {
        *(_QWORD *)&v5[4 * v10 + 4] = v9;
        if ( *v5 >= v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2754;
          return v5;
        }
        *(_QWORD *)&v5[4 * *v5 + 2] = *(_QWORD *)(a1 + 136);
        v10 = *v5 + 1;
        *v5 = v10;
        while ( *(_WORD *)v9 )
        {
          v9 = (unsigned int *)((char *)v9 + 2);
        }
        v9 = (unsigned int *)((char *)v9 + 2);
      }
    }
  }
  return v5;
}
