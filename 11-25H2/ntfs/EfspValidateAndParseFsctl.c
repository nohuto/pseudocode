/*
 * XREFs of EfspValidateAndParseFsctl @ 0x14012B048
 * Callers:
 *     EfsDeleteContextOnError @ 0x140129B60 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateAndParseFsctl(unsigned __int64 a1, unsigned int a2, _BYTE *a3, __int64 a4)
{
  unsigned __int64 v5; // rsi
  unsigned int *Pool2; // r15
  int v7; // r12d
  int v8; // edi
  char v9; // bl
  int v10; // r8d
  unsigned int v11; // r14d
  const void *v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // r12d
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned __int64 v19; // rdx
  unsigned int v20; // edx
  unsigned int v21; // r8d
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  unsigned __int64 v25; // [rsp+58h] [rbp-60h]
  __int128 Buf1; // [rsp+60h] [rbp-58h] BYREF

  v5 = a1;
  v25 = a1;
  Pool2 = 0LL;
  v7 = 0;
  v8 = 0;
  Buf1 = 0LL;
  v9 = 0;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_OWORD *)(a4 + 32) = 0LL;
  if ( a2 >= 0x20 )
  {
    a1 = 21327LL;
    if ( *(_WORD *)(v5 + 4) == 21327 )
    {
      v9 = 1;
      *a3 = 1;
    }
  }
  if ( v9 )
  {
    if ( a2 < 0x20 )
    {
      v10 = 3729;
LABEL_7:
      v8 = -1073741808;
      EfspTraceLogAssert(a1, 5, v10, -1073741808);
      goto LABEL_85;
    }
    v11 = a2 - 32;
  }
  else
  {
    if ( a2 < 0x10 )
    {
      v10 = 3743;
      goto LABEL_7;
    }
    v11 = a2 - 16;
  }
  if ( v11 )
  {
    if ( (v11 & 0xF) != 0 )
    {
      v10 = 3762;
      goto LABEL_7;
    }
    Pool2 = (unsigned int *)ExAllocatePool2(65LL, v11, 1668507205LL);
    if ( !Pool2 )
    {
      v8 = -1073741670;
      goto LABEL_85;
    }
  }
  v12 = (const void *)(v25 + 16);
  a1 = v5;
  if ( v9 )
    a1 = v25 + 16;
  *(_DWORD *)a4 = *(_DWORD *)a1;
  *(_DWORD *)(a4 + 4) = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a4 + 8) = *(_DWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 12) == v11 )
  {
    if ( v11 )
    {
      if ( v9 )
        v12 = (const void *)(v5 + 32);
      memmove(Pool2, v12, v11);
    }
  }
  else
  {
    v8 = -1073741808;
    EfspTraceLogAssert(a1, 5, 3818, -1073741808);
  }
  if ( v8 >= 0 )
  {
    v13 = *(_DWORD *)(a4 + 4);
    if ( v13 > 5 )
    {
      v16 = v13 - 6;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            if ( v18 - 1 >= 2 )
            {
              v10 = 3955;
              goto LABEL_7;
            }
          }
        }
      }
      goto LABEL_36;
    }
    if ( v13 == 5 )
      goto LABEL_36;
    if ( v13 )
    {
      if ( v13 == 1 || (a1 = v13 - 2, v13 != 2) && (a1 = v13 - 3, v13 != 3) )
      {
        a1 = *(unsigned int *)(a4 + 8);
        if ( (a1 & 1) != 0 )
        {
          v7 = 2;
          if ( v13 == 1 || (a1 & 2) != 0 )
            goto LABEL_35;
        }
        else
        {
          v7 = 1;
        }
      }
    }
    else
    {
      a1 = *(unsigned int *)(a4 + 8);
      v14 = *(_DWORD *)(a4 + 8) & 0xF77FFFFF;
      if ( v14 == 1 )
      {
LABEL_35:
        v7 = 3;
        goto LABEL_36;
      }
      if ( v14 != 2 )
      {
        if ( v14 == 3 )
        {
          a1 = (unsigned int)-(a1 & 0x800000);
          v15 = -((_DWORD)a1 == 0);
        }
        else
        {
          if ( v14 != 4 )
          {
            if ( v14 != -2147483646 )
            {
              if ( v14 == -2147483645 )
              {
                v7 = 2;
                goto LABEL_73;
              }
              if ( v14 != -2147483644 )
              {
                v10 = 3928;
                goto LABEL_7;
              }
            }
            goto LABEL_36;
          }
          a1 = (unsigned int)-(a1 & 0x8000000);
          v15 = -((_DWORD)a1 != 0);
        }
        v7 = v15 & 3;
      }
    }
LABEL_36:
    if ( v7 == 3 )
    {
      if ( v11 < 0x38 )
      {
        v10 = 3973;
        goto LABEL_7;
      }
      if ( v11 < 0x44 || (v19 = *Pool2, (unsigned int)v19 > 0x408) || (a1 = v11 - 68LL, v19 > a1) )
      {
        v10 = 3984;
        goto LABEL_7;
      }
      v20 = v19 + 56;
      a1 = (unsigned __int64)Pool2 + v20;
      v21 = *(_DWORD *)a1;
      if ( *(_DWORD *)a1 < 8u || v21 > v11 - v20 )
      {
        v10 = 3994;
        goto LABEL_7;
      }
      v22 = v21 + v20;
      *(_QWORD *)(a4 + 24) = Pool2;
      *(_QWORD *)(a4 + 16) = a1;
      goto LABEL_77;
    }
    if ( v7 == 1 )
    {
      if ( v11 < 0x38 )
      {
        v10 = 4012;
        goto LABEL_7;
      }
      v23 = *Pool2;
      if ( (unsigned int)v23 > 0x408 || (a1 = v11 - 56LL, v23 > a1) )
      {
        v10 = 4021;
        goto LABEL_7;
      }
      v22 = (unsigned int)(v23 + 56);
      *(_QWORD *)(a4 + 24) = Pool2;
      goto LABEL_77;
    }
    if ( v7 != 2 )
    {
      v22 = 0LL;
LABEL_77:
      if ( (_DWORD)v22 )
      {
        if ( (unsigned int)v22 > v11 || (((_DWORD)v22 + 15) & 0xFFFFFFF0) != v11 || v11 - (unsigned int)v22 > 0x10 )
        {
          v10 = 4063;
          goto LABEL_7;
        }
        if ( memcmp(&Buf1, (char *)Pool2 + v22, v11 - (unsigned int)v22) )
        {
          v10 = 4071;
          goto LABEL_7;
        }
      }
      *(_QWORD *)(a4 + 32) = Pool2;
      Pool2 = 0LL;
      *(_DWORD *)(a4 + 40) = v11;
      *(_DWORD *)(a4 + 12) = v7;
      goto LABEL_85;
    }
LABEL_73:
    if ( v11 < 0xC )
    {
      v10 = 4034;
      goto LABEL_7;
    }
    v22 = *Pool2;
    *(_QWORD *)(a4 + 16) = Pool2;
    goto LABEL_77;
  }
LABEL_85:
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v8;
}
