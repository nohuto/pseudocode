/*
 * XREFs of ZipCdRead @ 0x180363498
 * Callers:
 *     ZipReaderParseFile @ 0x180361CC8 (ZipReaderParseFile.c)
 * Callees:
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     Alloc @ 0x180361D4C (Alloc.c)
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 *     ZipCdeCleanup @ 0x18036369C (ZipCdeCleanup.c)
 *     ZipCdeRead @ 0x180363818 (ZipCdeRead.c)
 */

__int64 __fastcall ZipCdRead(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, unsigned __int64 a5)
{
  char *v5; // rdi
  __int64 v6; // r14
  __int64 v8; // rsi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned __int64 v13; // r12
  unsigned int i; // r13d
  __int64 v15; // rcx
  __int64 *v16; // rbx
  int v17; // eax
  int v18; // edx
  int v19; // r10d
  int v20; // edx
  char *v21; // rbp
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+38h] [rbp-40h]
  unsigned int v25; // [rsp+80h] [rbp+8h] BYREF
  __int64 v26; // [rsp+88h] [rbp+10h]
  __int64 v27; // [rsp+90h] [rbp+18h]

  v27 = a3;
  v26 = a2;
  v5 = 0LL;
  v25 = 0;
  v6 = 0LL;
  v23 = 0LL;
  v8 = a1;
  if ( !a1 || !a2 || !a4 || !a5 )
  {
    v19 = -2147024809;
LABEL_25:
    v18 = v19;
    v12 = v19;
LABEL_26:
    LogErrorFxn(a1, v18);
    goto LABEL_27;
  }
  if ( a4 > 0x100000 )
  {
    v12 = -2147483637;
    v20 = -2147483637;
    goto LABEL_22;
  }
  if ( *(_QWORD *)(a1 + 8) || *(_DWORD *)(a1 + 16) )
  {
    v12 = -2147024809;
    v20 = -2147024809;
LABEL_22:
    LogErrorFxn(a1, v20);
    return v12;
  }
  v9 = *(_QWORD *)a1;
  v24 = (unsigned int)a4;
  v10 = Alloc(v9, 184LL * (unsigned int)a4, &v23);
  v12 = v10;
  if ( v10 < 0 )
  {
    LogErrorFxn(v11, v10);
    v5 = (char *)v23;
LABEL_27:
    if ( v5 )
    {
      if ( (_DWORD)v6 )
      {
        v21 = v5;
        do
        {
          ZipCdeCleanup(v21);
          v21 += 184;
          --v6;
        }
        while ( v6 );
      }
      Free(*(_QWORD *)v8, v5);
    }
    return v12;
  }
  v5 = (char *)v23;
  v13 = 0LL;
  for ( i = 0; i < a4; ++i )
  {
    v15 = *(_QWORD *)v8;
    v23 = *(_QWORD *)v8;
    v16 = (__int64 *)&v5[184 * i];
    if ( !v16 )
    {
      LogErrorFxn(v15, -2147024809);
      goto LABEL_25;
    }
    memset_0(v16 + 1, 0, 0xB0uLL);
    *v16 = v23;
    v17 = ZipCdeRead((_DWORD)v16, v26, v27, a5, v13 + v27, (__int64)&v25);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = v17;
      goto LABEL_26;
    }
    a1 = v25;
    v6 = (unsigned int)(v6 + 1);
    if ( v25 > a5 || v13 > a5 - v25 )
    {
      v12 = -2147024883;
      v18 = -2147024883;
      goto LABEL_26;
    }
    v13 += v25;
  }
  v12 = 0;
  *(_DWORD *)(v8 + 16) = v24;
  *(_QWORD *)(v8 + 8) = v5;
  return v12;
}
