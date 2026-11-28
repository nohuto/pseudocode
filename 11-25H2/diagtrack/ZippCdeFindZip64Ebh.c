/*
 * XREFs of ZippCdeFindZip64Ebh @ 0x180351DF4
 * Callers:
 *     ZipCdeRead @ 0x18035189C (ZipCdeRead.c)
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     ZippCdeReadEbh @ 0x18035225C (ZippCdeReadEbh.c)
 */

__int64 __fastcall ZippCdeFindZip64Ebh(__int64 a1, unsigned __int16 a2, __int16 *a3)
{
  __int64 v5; // r12
  int v6; // edx
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // bp
  int v9; // r14d
  __int16 v10; // r15
  int v11; // eax
  unsigned int v12; // r10d
  int v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0;
  v5 = a1;
  if ( !a1 || !a2 || !a3 )
  {
    v6 = -2147024809;
    goto LABEL_19;
  }
  if ( a2 < 4u )
    goto LABEL_5;
  v7 = a2;
  v8 = 0;
  v9 = 0;
  v10 = -1;
  while ( v7 >= 4u )
  {
    v11 = ZippCdeReadEbh(v5, a2, v8, &v14);
    if ( v11 < 0 )
    {
      v6 = v11;
      goto LABEL_19;
    }
    a1 = (unsigned int)HIWORD(v14) + 4;
    if ( (unsigned int)a1 > v7 )
      goto LABEL_5;
    a1 = 1LL;
    if ( (_WORD)v14 == 1 )
    {
      v9 = 1;
      v10 = v8;
    }
    v8 += HIWORD(v14) + 4;
    v7 += -4 - HIWORD(v14);
  }
  if ( v7 )
  {
LABEL_5:
    v6 = -2147024883;
LABEL_19:
    LogErrorFxn(a1, v6);
    return v12;
  }
  if ( v9 )
  {
    *a3 = v10;
    return 0;
  }
  else
  {
    return (unsigned int)-2147023728;
  }
}
