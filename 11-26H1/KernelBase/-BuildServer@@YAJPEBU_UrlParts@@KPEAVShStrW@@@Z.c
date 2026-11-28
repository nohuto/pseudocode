/*
 * XREFs of ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BF00
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BB88 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18001CB64 (-IsDrive@@YAHPEBG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __fastcall BuildServer(const struct _UrlParts *a1, int a2, struct ShStrW *a3)
{
  int v4; // ebx
  _WORD *v6; // rax
  const unsigned __int16 *v7; // rcx
  __int64 v8; // rbx
  const WCHAR *v9; // rdi
  unsigned int v10; // eax
  __int64 v11; // rsi
  __int64 v12; // rdx
  _WORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  int v16; // ecx
  _WORD *v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8
  const unsigned __int16 *v20; // rdx
  __int64 v22; // rbx
  const WCHAR *v23; // rdi
  unsigned int v24; // eax
  __int64 v25; // rsi
  _WORD *v26; // rax
  __int64 v27; // r8
  __int64 v28; // rbx
  const WCHAR *v29; // rdi
  unsigned int v30; // eax
  __int64 v31; // rsi
  _WORD *v32; // rax
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // rax
  _WORD *v36; // rcx
  __int64 v37; // rax
  unsigned __int16 v38; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( *((_DWORD *)a1 + 4) == 9 )
  {
    if ( a2 >= 0 && (a2 & 0x10000) == 0 )
    {
      if ( (*(_DWORD *)a1 & 0x100) == 0 )
        goto LABEL_28;
      v22 = -1LL;
      do
        ++v22;
      while ( *(_WORD *)(*((_QWORD *)a3 + 17) + 2 * v22) );
      v23 = L"//";
      v24 = lstrlenW(L"//");
      v25 = v24;
      v4 = ShStrW::SetSize(a3, (unsigned int)v22 + v24 + 1);
      if ( v4 < 0 )
        goto LABEL_28;
      v12 = *((unsigned int *)a3 + 36);
      if ( (unsigned int)(v12 - 1) <= 0x7FFFFFFE )
      {
        v26 = (_WORD *)*((_QWORD *)a3 + 17);
        v27 = (unsigned int)v12;
        do
        {
          if ( !*v26 )
            break;
          ++v26;
          --v12;
        }
        while ( v12 );
        v19 = v27 - v12;
        v4 = -2147024809;
        v16 = -2147024809;
        if ( v12 )
          v16 = 0;
        else
          v19 = 0LL;
        if ( !v12 )
          goto LABEL_27;
        if ( (unsigned int)v25 > 0x7FFFFFFE )
          goto LABEL_28;
        v17 = (_WORD *)(*((_QWORD *)a3 + 17) + 2 * v19);
        v37 = v25;
        do
        {
          if ( !v37 )
            break;
          if ( !*v23 )
            break;
          *v17++ = *v23++;
          --v37;
          --v12;
        }
        while ( v12 );
        goto LABEL_54;
      }
LABEL_67:
      v16 = -2147024809;
LABEL_27:
      v4 = v16;
      goto LABEL_28;
    }
    v6 = (_WORD *)*((_QWORD *)a1 + 3);
    if ( v6 && *v6 )
    {
      v28 = -1LL;
      do
        ++v28;
      while ( *(_WORD *)(*((_QWORD *)a3 + 17) + 2 * v28) );
      v29 = L"////";
      v30 = lstrlenW(L"////");
      v31 = v30;
      v4 = ShStrW::SetSize(a3, (unsigned int)v28 + v30 + 1);
      if ( v4 < 0 )
        goto LABEL_28;
      v12 = *((unsigned int *)a3 + 36);
      if ( (unsigned int)(v12 - 1) > 0x7FFFFFFE )
        goto LABEL_67;
      v32 = (_WORD *)*((_QWORD *)a3 + 17);
      v33 = (unsigned int)v12;
      do
      {
        if ( !*v32 )
          break;
        ++v32;
        --v12;
      }
      while ( v12 );
      v34 = v33 - v12;
      v4 = -2147024809;
      v16 = -2147024809;
      if ( !v12 )
        goto LABEL_27;
      if ( (unsigned int)v31 > 0x7FFFFFFE )
        goto LABEL_28;
      v17 = (_WORD *)(*((_QWORD *)a3 + 17) + 2 * v34);
      v35 = v31;
      do
      {
        if ( !v35 )
          break;
        if ( !*v29 )
          break;
        *v17++ = *v29++;
        --v35;
        --v12;
      }
      while ( v12 );
LABEL_54:
      v36 = v17 - 1;
      v4 = -2147024774;
      if ( v12 )
      {
        v36 = v17;
        v4 = 0;
      }
      *v36 = 0;
      goto LABEL_28;
    }
    v7 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
    if ( v7 && (unsigned int)IsDrive(v7) )
    {
      v38 = 47;
      v4 = ShStrW::Append(a3, &v38, 1u);
      goto LABEL_28;
    }
    if ( (*(_DWORD *)a1 & 0x100) != 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)(*((_QWORD *)a3 + 17) + 2 * v8) );
      v9 = L"//";
      v10 = lstrlenW(L"//");
      v11 = v10;
      v4 = ShStrW::SetSize(a3, (unsigned int)v8 + v10 + 1);
      if ( v4 >= 0 )
      {
        v12 = *((unsigned int *)a3 + 36);
        if ( (unsigned int)(v12 - 1) > 0x7FFFFFFE )
          goto LABEL_67;
        v13 = (_WORD *)*((_QWORD *)a3 + 17);
        v14 = (unsigned int)v12;
        do
        {
          if ( !*v13 )
            break;
          ++v13;
          --v12;
        }
        while ( v12 );
        v15 = v14 - v12;
        v4 = -2147024809;
        v16 = -2147024809;
        if ( !v12 )
          goto LABEL_27;
        if ( (unsigned int)v11 <= 0x7FFFFFFE )
        {
          v17 = (_WORD *)(*((_QWORD *)a3 + 17) + 2 * v15);
          v18 = v11;
          do
          {
            if ( !v18 )
              break;
            if ( !*v9 )
              break;
            *v17++ = *v9++;
            --v18;
            --v12;
          }
          while ( v12 );
          goto LABEL_54;
        }
      }
    }
  }
  else if ( *((_DWORD *)a1 + 4) != 10 && *((_QWORD *)a1 + 3) )
  {
    v4 = ShStrW::Append(a3, L"//", 0xFFFFFFFF);
  }
LABEL_28:
  v20 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  if ( v20 && v4 >= 0 )
    return ShStrW::Append(a3, v20, 0xFFFFFFFF);
  else
    return v4;
}
