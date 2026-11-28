/*
 * XREFs of EfspValidateAndParseFsctl @ 0x14012B048
 * Callers:
 *     EfsDeleteContextOnError @ 0x140129B60 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 * Callees:
 *     Feature_709593401__private_IsEnabledDeviceUsageNoInline @ 0x14003F5B0 (Feature_709593401__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateAndParseFsctl(unsigned __int64 a1, unsigned int a2, _BYTE *a3, __int64 a4)
{
  unsigned __int64 v5; // rsi
  _DWORD *Pool2; // r15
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
  unsigned int v22; // eax
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  unsigned int v26; // [rsp+24h] [rbp-94h]
  unsigned __int64 v27; // [rsp+58h] [rbp-60h]
  __int128 Buf1; // [rsp+60h] [rbp-58h] BYREF

  v5 = a1;
  v27 = a1;
  v26 = 0;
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
      v10 = 3730;
LABEL_7:
      v8 = -1073741808;
      EfspTraceLogAssert(a1, 5, v10, -1073741808);
      goto LABEL_91;
    }
    v11 = a2 - 32;
  }
  else
  {
    if ( a2 < 0x10 )
    {
      v10 = 3744;
      goto LABEL_7;
    }
    v11 = a2 - 16;
  }
  if ( v11 )
  {
    if ( (v11 & 0xF) != 0 )
    {
      v10 = 3763;
      goto LABEL_7;
    }
    Pool2 = (_DWORD *)ExAllocatePool2(65LL, v11, 1668507205LL);
    if ( !Pool2 )
    {
      v8 = -1073741670;
      goto LABEL_91;
    }
  }
  v12 = (const void *)(v27 + 16);
  a1 = v5;
  if ( v9 )
    a1 = v27 + 16;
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
    EfspTraceLogAssert(a1, 5, 3819, -1073741808);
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
              v10 = 3956;
              goto LABEL_7;
            }
          }
        }
      }
      goto LABEL_36;
    }
    if ( v13 != 5 )
    {
      if ( v13 )
      {
        if ( v13 != 1 )
        {
          a1 = v13 - 2;
          if ( v13 == 2 )
            goto LABEL_36;
          a1 = v13 - 3;
          if ( v13 == 3 )
            goto LABEL_36;
        }
        a1 = *(unsigned int *)(a4 + 8);
        if ( (a1 & 1) == 0 )
        {
          v7 = 1;
          goto LABEL_36;
        }
        v7 = 2;
        if ( v13 != 1 && (a1 & 2) == 0 )
          goto LABEL_36;
        goto LABEL_35;
      }
      a1 = *(unsigned int *)(a4 + 8);
      v14 = *(_DWORD *)(a4 + 8) & 0xF77FFFFF;
      switch ( v14 )
      {
        case 1u:
LABEL_35:
          v7 = 3;
          goto LABEL_36;
        case 2u:
          goto LABEL_36;
        case 3u:
          a1 = (unsigned int)-(a1 & 0x800000);
          v15 = -((_DWORD)a1 == 0);
          break;
        case 4u:
          a1 = (unsigned int)-(a1 & 0x8000000);
          v15 = -((_DWORD)a1 != 0);
          break;
        default:
          if ( v14 != -2147483646 )
          {
            if ( v14 == -2147483645 )
            {
              v7 = 2;
              goto LABEL_86;
            }
            if ( v14 != -2147483644 )
            {
              v10 = 3929;
              goto LABEL_7;
            }
          }
          goto LABEL_36;
      }
      v7 = v15 & 3;
    }
LABEL_36:
    if ( v7 == 3 )
    {
      if ( v11 < 0x38 )
      {
        v10 = 3974;
        goto LABEL_7;
      }
      if ( (unsigned int)Feature_709593401__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v11 < 0x44 || (v19 = (unsigned int)*Pool2, (unsigned int)v19 > 0x408) || (a1 = v11 - 68LL, v19 > a1) )
        {
          v10 = 3986;
          goto LABEL_7;
        }
        v20 = v19 + 56;
        a1 = (unsigned __int64)Pool2 + v20;
        v21 = *(_DWORD *)a1;
        if ( *(_DWORD *)a1 < 8u || v21 > v11 - v20 )
        {
          v10 = 3996;
          goto LABEL_7;
        }
        v22 = v21 + v20;
      }
      else
      {
        v23 = (unsigned int)*Pool2;
        a1 = v23 + 68;
        if ( v11 < (unsigned __int64)(v23 + 68) )
        {
          v10 = 4003;
          goto LABEL_7;
        }
        a1 = (unsigned __int64)Pool2 + v23 + 56;
        v22 = v23 + *(_DWORD *)a1 + 56;
      }
      v26 = v22;
      *(_QWORD *)(a4 + 24) = Pool2;
      *(_QWORD *)(a4 + 16) = a1;
LABEL_70:
      a1 = v26;
LABEL_71:
      if ( (_DWORD)a1 )
      {
        if ( (unsigned int)a1 > v11 || (((_DWORD)a1 + 15) & 0xFFFFFFF0) != v11 || v11 - (unsigned int)a1 > 0x10 )
        {
          v10 = 4076;
          goto LABEL_7;
        }
        if ( memcmp(&Buf1, (char *)Pool2 + (unsigned int)a1, v11 - (unsigned int)a1) )
        {
          v10 = 4084;
          goto LABEL_7;
        }
      }
      *(_QWORD *)(a4 + 32) = Pool2;
      Pool2 = 0LL;
      *(_DWORD *)(a4 + 40) = v11;
      *(_DWORD *)(a4 + 12) = v7;
      goto LABEL_91;
    }
    if ( v7 == 1 )
    {
      if ( v11 < 0x38 )
      {
        v10 = 4023;
        goto LABEL_7;
      }
      if ( (unsigned int)Feature_709593401__private_IsEnabledDeviceUsageNoInline() )
      {
        v24 = (unsigned int)*Pool2;
        if ( (unsigned int)v24 > 0x408 || (a1 = v11 - 56LL, v24 > a1) )
        {
          v10 = 4033;
          goto LABEL_7;
        }
      }
      a1 = (unsigned int)(*Pool2 + 56);
      *(_QWORD *)(a4 + 24) = Pool2;
      goto LABEL_71;
    }
    if ( v7 != 2 )
      goto LABEL_70;
LABEL_86:
    if ( v11 < 0xC )
    {
      v10 = 4047;
      goto LABEL_7;
    }
    a1 = (unsigned int)*Pool2;
    *(_QWORD *)(a4 + 16) = Pool2;
    goto LABEL_71;
  }
LABEL_91:
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v8;
}
