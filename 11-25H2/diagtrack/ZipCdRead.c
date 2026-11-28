/*
 * XREFs of ZipCdRead @ 0x180351520
 * Callers:
 *     ZipReaderParseFile @ 0x18034FD88 (ZipReaderParseFile.c)
 * Callees:
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     Alloc @ 0x18034FE0C (Alloc.c)
 *     Free @ 0x18034FEA8 (Free_ea_18034FEA8.c)
 *     ZipCdeCleanup @ 0x180351720 (ZipCdeCleanup.c)
 *     ZipCdeRead @ 0x18035189C (ZipCdeRead.c)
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
  __int64 v17; // r8
  int v18; // r9d
  int v19; // edx
  int v20; // eax
  int v21; // edx
  int v22; // r10d
  int v23; // edx
  char *v24; // rbp
  __int64 v26; // [rsp+30h] [rbp-48h] BYREF
  __int64 v27; // [rsp+38h] [rbp-40h]
  unsigned int v28; // [rsp+80h] [rbp+8h] BYREF
  __int64 v29; // [rsp+88h] [rbp+10h]
  __int64 v30; // [rsp+90h] [rbp+18h]

  v30 = a3;
  v29 = a2;
  v28 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v26 = 0LL;
  v8 = a1;
  if ( !a1 || !a2 || !a4 || !a5 )
  {
    v22 = -2147024809;
LABEL_25:
    v21 = v22;
    v12 = v22;
LABEL_26:
    LogErrorFxn(a1, v21);
    goto LABEL_27;
  }
  if ( a4 > 0x100000 )
  {
    v12 = -2147483637;
    v23 = -2147483637;
    goto LABEL_22;
  }
  if ( *(_QWORD *)(a1 + 8) || *(_DWORD *)(a1 + 16) )
  {
    v12 = -2147024809;
    v23 = -2147024809;
LABEL_22:
    LogErrorFxn(a1, v23);
    return v12;
  }
  v9 = *(_QWORD *)a1;
  v27 = (unsigned int)a4;
  v10 = Alloc(v9, 184LL * (unsigned int)a4, &v26);
  v12 = v10;
  if ( v10 < 0 )
  {
    LogErrorFxn(v11, v10);
    v5 = (char *)v26;
LABEL_27:
    if ( v5 )
    {
      if ( (_DWORD)v6 )
      {
        v24 = v5;
        do
        {
          ZipCdeCleanup(v24);
          v24 += 184;
          --v6;
        }
        while ( v6 );
      }
      Free(*(_QWORD *)v8, v5);
    }
    return v12;
  }
  v5 = (char *)v26;
  v13 = 0LL;
  for ( i = 0; i < a4; ++i )
  {
    v15 = *(_QWORD *)v8;
    v26 = *(_QWORD *)v8;
    v16 = (__int64 *)&v5[184 * i];
    if ( !v16 )
    {
      LogErrorFxn(v15, -2147024809);
      goto LABEL_25;
    }
    memset_0(v16 + 1, 0, 0xB0uLL);
    v17 = v30;
    v18 = a5;
    v19 = v29;
    *v16 = v26;
    v20 = ZipCdeRead((_DWORD)v16, v19, v17, v18, v13 + v17, (__int64)&v28);
    v12 = v20;
    if ( v20 < 0 )
    {
      v21 = v20;
      goto LABEL_26;
    }
    a1 = v28;
    v6 = (unsigned int)(v6 + 1);
    if ( v28 > a5 || v13 > a5 - v28 )
    {
      v12 = -2147024883;
      v21 = -2147024883;
      goto LABEL_26;
    }
    v13 += v28;
  }
  v12 = 0;
  *(_DWORD *)(v8 + 16) = v27;
  *(_QWORD *)(v8 + 8) = v5;
  return v12;
}
