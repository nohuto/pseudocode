/*
 * XREFs of ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x18055BF90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1801B9574 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CShellDispatch::GetSetting(CShellDispatch *this, signed int a2, __int16 *a3)
{
  unsigned int v3; // esi
  int v7; // ecx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  char v12; // al
  char v13; // al
  char v14; // al
  char v15; // al
  char v16; // al
  bool v17; // cf
  char v18; // al
  int v19; // edx
  int v20; // eax
  char v21; // al
  struct $D321FDA48A4D82B6F6ABB6499405B63E v22; // [rsp+20h] [rbp-30h] BYREF

  v3 = 0;
  if ( !a3 )
    return 2147942487LL;
  if ( *((_DWORD *)this + 4) )
    return (unsigned int)-2147024891;
  memset(&v22, 0, sizeof(v22));
  SHGetSetSettings(&v22, a2, 0);
  v7 = 0x4000;
  if ( a2 > 0x4000 )
  {
    if ( a2 > 0x100000 )
    {
      if ( a2 == 0x200000 )
      {
        v15 = *((_BYTE *)&v22 + 28);
        goto LABEL_19;
      }
      if ( a2 != 0x400000 )
      {
        if ( a2 == 0x800000 )
        {
          v12 = *((_BYTE *)&v22 + 28);
          goto LABEL_14;
        }
        if ( a2 == 0x1000000 )
        {
          v14 = *((_BYTE *)&v22 + 28);
          goto LABEL_16;
        }
        if ( a2 != 0x2000000 )
          goto LABEL_55;
        v18 = *((_BYTE *)&v22 + 28);
LABEL_25:
        v13 = v18 & 0x20;
        goto LABEL_22;
      }
      v21 = *((_BYTE *)&v22 + 28);
    }
    else
    {
      if ( a2 == 0x100000 )
      {
        v20 = *(_DWORD *)&v22 & 0x10000;
        goto LABEL_36;
      }
      v19 = 0x8000;
      if ( a2 != 0x8000 )
      {
        if ( a2 != 0x10000 )
        {
          if ( a2 == 0x20000 )
          {
            v20 = *(_WORD *)&v22 & 0x2000;
            goto LABEL_36;
          }
          if ( a2 != 0x40000 )
          {
            if ( a2 != 0x80000 )
              goto LABEL_55;
            v16 = *((_BYTE *)&v22 + 28);
LABEL_21:
            v13 = v16 & 1;
            goto LABEL_22;
          }
          goto LABEL_32;
        }
LABEL_33:
        v20 = v7 & *(_DWORD *)&v22;
        goto LABEL_36;
      }
      v21 = (char)v22;
    }
    v13 = v21 & 4;
    goto LABEL_22;
  }
  if ( a2 == 0x4000 )
  {
    v20 = *(_WORD *)&v22 & 0x1000;
    goto LABEL_36;
  }
  if ( a2 > 128 )
  {
    v7 = 256;
    if ( a2 == 256 )
    {
      v20 = *(_WORD *)&v22 & 0x200;
      goto LABEL_36;
    }
    v19 = 1024;
    if ( a2 == 1024 )
    {
      v13 = *(_BYTE *)&v22 & 0x80;
      goto LABEL_22;
    }
    if ( a2 != 2048 )
    {
      if ( a2 != 4096 )
      {
        if ( a2 != 0x2000 )
          goto LABEL_55;
        v20 = *(_WORD *)&v22 & 0x800;
LABEL_36:
        v17 = v20 != 0;
        goto LABEL_23;
      }
LABEL_32:
      v20 = v19 & *(_DWORD *)&v22;
      goto LABEL_36;
    }
    goto LABEL_33;
  }
  if ( a2 == 128 )
  {
    v18 = (char)v22;
    goto LABEL_25;
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    v16 = (char)v22;
    goto LABEL_21;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v15 = (char)v22;
LABEL_19:
    v13 = v15 & 2;
    goto LABEL_22;
  }
  v10 = v9 - 2;
  if ( v10 )
  {
    v11 = v10 - 4;
    if ( v11 )
    {
      if ( v11 == 24 )
      {
        v12 = (char)v22;
LABEL_14:
        v13 = v12 & 8;
LABEL_22:
        v17 = v13 != 0;
LABEL_23:
        *a3 = -v17;
        return v3;
      }
LABEL_55:
      *a3 = 0;
      return v3;
    }
    v14 = (char)v22;
LABEL_16:
    v13 = v14 & 0x10;
    goto LABEL_22;
  }
  *a3 = -((unsigned int)IsOS_OS_SERVERADMINUI() != 0);
  return v3;
}
