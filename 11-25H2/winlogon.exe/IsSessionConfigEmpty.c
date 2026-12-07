/*
 * XREFs of ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z
 * Callers:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_
 */

__int64 __fastcall IsSessionConfigEmpty(struct _WLSM_GLOBAL_CONTEXT *a1, int *a2)
{
  __int64 v2; // rax
  WCHAR *v3; // rsi
  unsigned int v5; // r9d
  wchar_t *v6; // rax
  __int64 v7; // r8
  wchar_t v8; // cx
  wchar_t *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v13; // rdi
  HANDLE ProcessHeap; // rax
  _WORD *v15; // r10
  __int64 v16; // rdx
  _WORD *v17; // rcx
  __int16 v18; // ax
  _WORD *v19; // rax
  int v20; // eax
  LSTATUS v21; // ebx
  HANDLE v22; // rax
  __int64 v24; // rcx
  _WORD *v25; // rax
  __int64 v26; // rax
  char *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  signed __int64 v30; // r9
  __int16 v31; // ax
  char *v32; // rax
  __int64 v33; // rcx
  _WORD *v34; // rax
  __int64 v35; // rax
  char *v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  char *v39; // r9
  __int16 v40; // ax
  char *v41; // rax
  LSTATUS v42; // eax
  DWORD cbData; // [rsp+30h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-A0h] BYREF
  wchar_t v45[56]; // [rsp+40h] [rbp-98h] BYREF

  *a2 = 1;
  v2 = *((_QWORD *)a1 + 2);
  v3 = 0LL;
  hKey = 0LL;
  v5 = *(_DWORD *)(v2 + 88);
  v6 = v45;
  v7 = 50LL;
  do
  {
    if ( v7 == -2147483596 )
    {
      break;
    }
    v8 = *(wchar_t *)((char *)v6 + (char *)L"Session" - (char *)v45);
    if ( !v8 )
    {
      break;
    }
    *v6++ = v8;
    --v7;
  }
  while ( v7 );
  v9 = v6 - 1;
  if ( v7 )
  {
    v9 = v6;
  }
  *v9 = 0;
  if ( !v7 )
  {
    v21 = 122;
LABEL_25:
    if ( v21 )
    {
      goto LABEL_26;
    }
    goto LABEL_64;
  }
  v10 = -1LL;
  v11 = -1LL;
  while ( v45[++v11] != 0 )
  {
    ;
  }
  _ultow(v5, &v45[v11], 10);
  do
  {
    ++v10;
  }
  while ( v45[v10] );
  v13 = v10 + 60;
  ProcessHeap = GetProcessHeap();
  v15 = HeapAlloc(ProcessHeap, 8u, 2 * v13);
  if ( !v15 )
  {
    v21 = 14;
    goto LABEL_26;
  }
  if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
  {
    v20 = -2147024809;
    LOWORD(v21) = 87;
    if ( v13 )
    {
      *v15 = 0;
LABEL_24:
      v21 = (unsigned __int16)v21;
      goto LABEL_25;
    }
  }
  else
  {
    v16 = v13;
    v17 = v15;
    do
    {
      if ( !(2147483646 - v13 + v16) )
      {
        break;
      }
      v18 = *(_WORD *)((char *)v17
                     + (char *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility"
                     - (char *)v15);
      if ( !v18 )
      {
        break;
      }
      *v17++ = v18;
      --v16;
    }
    while ( v16 );
    v19 = v17 - 1;
    if ( v16 )
    {
      v19 = v17;
    }
    *v19 = 0;
    v20 = -2147024774;
    if ( v16 )
    {
      v20 = 0;
    }
  }
  v21 = v20;
  if ( v20 < 0 )
  {
    goto LABEL_23;
  }
  if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
  {
    goto LABEL_74;
  }
  v24 = v13;
  v25 = v15;
  v21 = 0;
  while ( *v25 )
  {
    ++v25;
    if ( !--v24 )
    {
      v21 = -2147024809;
      v26 = 0LL;
      goto LABEL_39;
    }
  }
  v26 = v13 - v24;
LABEL_39:
  if ( v21 < 0 )
  {
    goto LABEL_23;
  }
  v27 = (char *)&v15[v26];
  v28 = v13 - v26;
  if ( v13 != v26 )
  {
    v29 = 2147483646LL;
    v30 = (char *)L"\\" - v27;
    do
    {
      if ( !v29 )
      {
        break;
      }
      v31 = *(_WORD *)&v27[v30];
      if ( !v31 )
      {
        break;
      }
      *(_WORD *)v27 = v31;
      --v29;
      v27 += 2;
      --v28;
    }
    while ( v28 );
  }
  v32 = v27 - 2;
  v21 = -2147024774;
  if ( v28 )
  {
    v32 = v27;
    v21 = 0;
  }
  *(_WORD *)v32 = 0;
  if ( v21 < 0 )
  {
LABEL_23:
    if ( (v21 & 0x1FFF0000) != 0x70000 )
    {
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
  {
LABEL_74:
    LOWORD(v21) = 87;
    goto LABEL_24;
  }
  v33 = v13;
  v34 = v15;
  v21 = 0;
  while ( *v34 )
  {
    ++v34;
    if ( !--v33 )
    {
      v21 = -2147024809;
      v35 = 0LL;
      goto LABEL_54;
    }
  }
  v35 = v13 - v33;
LABEL_54:
  if ( v21 < 0 )
  {
    goto LABEL_23;
  }
  v36 = (char *)&v15[v35];
  v37 = v13 - v35;
  if ( v13 != v35 )
  {
    v38 = 2147483646LL;
    v39 = (char *)((char *)v45 - v36);
    do
    {
      if ( !v38 )
      {
        break;
      }
      v40 = *(_WORD *)&v39[(_QWORD)v36];
      if ( !v40 )
      {
        break;
      }
      *(_WORD *)v36 = v40;
      --v38;
      v36 += 2;
      --v37;
    }
    while ( v37 );
  }
  v41 = v36 - 2;
  v21 = -2147024774;
  if ( v37 )
  {
    v41 = v36;
    v21 = 0;
  }
  *(_WORD *)v41 = 0;
  if ( v21 < 0 )
  {
    goto LABEL_23;
  }
  v3 = v15;
LABEL_64:
  v21 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0xF003Fu, &hKey);
  if ( !v21 )
  {
    cbData = 0;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Bu, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
    }
    v42 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
    v21 = v42;
    if ( cbData && !v42 )
    {
      *a2 = 0;
    }
  }
LABEL_26:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v3 )
  {
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v3);
  }
  return (unsigned int)v21;
}
