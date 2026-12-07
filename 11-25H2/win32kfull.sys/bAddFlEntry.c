/*
 * XREFs of bAddFlEntry
 * Callers:
 *     BuildAndLoadLinkedFontRoutine
 *     GreEudcLoadLinkW
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?FindBaseFontEntry@@YAPEAU_FLENTRY@@PEBG@Z
 *     ?ParseFontScaleFactor@@YA_NPEBGPEAJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall bAddFlEntry(wchar_t *a1, __int64 a2, int a3, int a4, __int64 *a5)
{
  struct PFF *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct PFF *v9; // rbx
  __int64 v10; // r14
  _QWORD *v11; // rsi
  wchar_t *v12; // r12
  __int64 v13; // r13
  __int64 v14; // rdx
  wchar_t *v15; // rcx
  __int64 v16; // rdi
  wchar_t v17; // ax
  wchar_t *v18; // rax
  wchar_t *v19; // rdi
  wchar_t *v20; // r15
  wchar_t *v21; // rdi
  __int64 v22; // rdx
  struct PFF *v23; // r13
  struct _FLENTRY *BaseFontEntry; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // r12
  _QWORD *v27; // rdi
  _QWORD *v28; // rcx
  int v30; // eax
  wchar_t *v31; // rdi
  wchar_t *v32; // rdi
  unsigned int v33; // r12d
  int v34; // eax
  void *v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rdi
  unsigned int v38; // edi
  unsigned __int16 *v39; // rax
  unsigned __int16 *v40; // r15
  int v41; // edi
  PFTOBJ *v42; // rcx
  __int64 *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 i; // rcx
  _QWORD *v47; // r14
  _QWORD *v48; // rax
  unsigned int v49; // edi
  __int64 v50; // rax
  PFTOBJ *v51; // rcx
  struct PFF **v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  void *v55; // [rsp+78h] [rbp-51h]
  struct PFF *v56; // [rsp+88h] [rbp-41h] BYREF
  unsigned int v57; // [rsp+90h] [rbp-39h] BYREF
  __int64 v58; // [rsp+98h] [rbp-31h]
  __int128 *v59; // [rsp+A0h] [rbp-29h] BYREF
  wchar_t *v60; // [rsp+A8h] [rbp-21h]
  wchar_t *v61; // [rsp+B0h] [rbp-19h]
  int v62[4]; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v63; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v64[8]; // [rsp+D8h] [rbp+Fh] BYREF

  v6 = (struct PFF *)Win32AllocPoolZInit(1104LL, 1886221383LL);
  v56 = v6;
  v9 = v6;
  if ( !v6 )
  {
    EngSetLastError(8u);
LABEL_80:
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v56);
    return 0LL;
  }
  v10 = 0LL;
  v55 = 0LL;
  v11 = 0LL;
  v12 = (wchar_t *)((char *)v6 + 520);
  v13 = *(_QWORD *)(W32GetSessionState(v8, v7) + 96);
  v58 = v13;
  *(_DWORD *)(v13 + 13512) = 1;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v14 = 292LL;
  v15 = v12;
  v16 = a2 - (_QWORD)v12;
  do
  {
    if ( v14 == -2147483354 )
    {
      break;
    }
    v17 = *(wchar_t *)((char *)v15 + v16);
    if ( !v17 )
    {
      break;
    }
    *v15++ = v17;
    --v14;
  }
  while ( v14 );
  v18 = v15 - 1;
  if ( v14 )
  {
    v18 = v15;
  }
  *v18 = 0;
  if ( !v14 )
  {
    goto LABEL_30;
  }
  v61 = v12;
  *(_OWORD *)v62 = 0LL;
  v19 = &v12[wcscspn(v12, L",")];
  if ( !*v19 )
  {
LABEL_37:
    v20 = *(wchar_t **)v62;
    goto LABEL_14;
  }
  *v19 = 0;
  v20 = &v19[wcsspn(v19 + 1, L" ") + 1];
  if ( iswdigit(*v20) )
  {
LABEL_34:
    v31 = &v20[wcscspn(v20, L",")];
    if ( *v31 )
    {
      *v31 = 0;
      v32 = &v31[wcsspn(v31 + 1, L" ") + 1];
      if ( ParseFontScaleFactor(v20, &v62[2]) )
      {
        if ( ParseFontScaleFactor(v32, &v62[3]) )
        {
          goto LABEL_37;
        }
      }
    }
LABEL_30:
    if ( v9 )
    {
      Win32FreePool(v9);
    }
    return 0LL;
  }
  *(_QWORD *)v62 = v20;
  v21 = &v20[wcscspn(v20, L",")];
  if ( *v21 )
  {
    *v21 = 0;
    v20 = &v21[wcsspn(v21 + 1, L" ") + 1];
    goto LABEL_34;
  }
LABEL_14:
  if ( !(unsigned int)bAppendSysDirectory((unsigned __int16 *)v9, v12)
    || !_wcsicmp((const wchar_t *)v9, (const wchar_t *)(v13 + 13544)) )
  {
    goto LABEL_80;
  }
  v23 = (struct PFF *)(v13 + 14120);
  v56 = v23;
  if ( *(struct PFF **)v23 == v23 )
  {
    goto LABEL_38;
  }
  BaseFontEntry = FindBaseFontEntry(a1, v22);
  v10 = (__int64)BaseFontEntry;
  if ( !BaseFontEntry )
  {
    goto LABEL_38;
  }
  v25 = (_QWORD *)((char *)BaseFontEntry + 16);
  v26 = (_QWORD *)*v25;
  if ( (_QWORD *)*v25 == v25 )
  {
    goto LABEL_38;
  }
  while ( 1 )
  {
    v27 = (_QWORD *)v26[4];
    if ( !_wcsicmp(*(const wchar_t **)(*v27 + 24LL), (const wchar_t *)v9) )
    {
      v30 = *((_DWORD *)v26 + 5) & 1;
      if ( !v20 )
      {
        goto LABEL_28;
      }
      if ( v30 )
      {
        break;
      }
    }
LABEL_20:
    v26 = (_QWORD *)*v26;
    v28 = 0LL;
    if ( v26 == (_QWORD *)(v10 + 16) )
    {
      goto LABEL_21;
    }
  }
  v30 = _wcsicmp((const wchar_t *)(v27[4] + *(int *)(v27[4] + 8LL)), v20);
LABEL_28:
  if ( v30 )
  {
    goto LABEL_20;
  }
  v28 = v26;
LABEL_21:
  v11 = 0LL;
  v23 = v56;
  if ( v28 )
  {
    if ( v9 )
    {
      Win32FreePool(v9);
    }
    return 1LL;
  }
LABEL_38:
  v57 = 0;
  v63 = 0LL;
  v60 = v20;
  v64[0] = *(_QWORD *)(v58 + 20416);
  v59 = &v63;
  v33 = a3 != 0 ? 8 : 10;
  if ( v20 )
  {
    v34 = _wcsicmp(v20, L"Segoe UI Symbol");
    v20 = 0LL;
    if ( !v34 )
    {
      v33 |= 0x4000u;
    }
  }
  if ( v10 )
  {
    v35 = 0LL;
    goto LABEL_43;
  }
  v50 = Win32AllocPool(112LL, 1718382187LL);
  v55 = (void *)v50;
  v10 = v50;
  v35 = (void *)v50;
  if ( !v50 )
  {
    goto LABEL_62;
  }
  if ( (int)StringCchCopyW((char *)(v50 + 32), 33LL, (char *)a1) >= 0 )
  {
LABEL_43:
    v36 = Win32AllocPool(48LL, 1718382187LL);
    v11 = (_QWORD *)v36;
    if ( v36 )
    {
      v37 = -1LL;
      *(_DWORD *)(v36 + 24) = v62[2];
      *(_DWORD *)(v36 + 28) = v62[3];
      v56 = (struct PFF *)v20;
      do
      {
        ++v37;
      }
      while ( *((_WORD *)v9 + v37) != (_WORD)v20 );
      v38 = v37 + 1;
      if ( v38 <= 0x1388000 )
      {
        v39 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * v38);
        v40 = v39;
        if ( v39 )
        {
          cCapString(v39, (WCHAR *)v9, v38);
          v41 = PUBLIC_PFTOBJ::bLoadFonts(
                  (PUBLIC_PFTOBJ *)v64,
                  v40,
                  v38,
                  1u,
                  0LL,
                  0,
                  &v57,
                  v33,
                  &v56,
                  0,
                  0,
                  (struct _EUDCLOAD *)&v59,
                  0,
                  0);
          FreeTmpBuffer((__int64)v40);
          if ( v41 )
          {
            if ( (_QWORD)v63 )
            {
              v43 = (__int64 *)&v63;
              v44 = 2LL;
              do
              {
                v45 = *v43++;
                *(_DWORD *)(v45 + 12) |= 0x200u;
                --v44;
              }
              while ( v44 );
              if ( v55 )
              {
                *(_QWORD *)(v10 + 100) = 0LL;
                *(_QWORD *)(v10 + 24) = v10 + 16;
                *(_QWORD *)(v10 + 16) = v10 + 16;
                v52 = (struct PFF **)*((_QWORD *)v23 + 1);
                if ( *v52 != v23 )
                {
                  goto LABEL_59;
                }
                *(_QWORD *)(v10 + 8) = v52;
                *(_QWORD *)v10 = v23;
                *v52 = (struct PFF *)v10;
                v53 = v58;
                *((_QWORD *)v23 + 1) = v10;
                ++*(_DWORD *)(v53 + 14112);
                if ( a5 )
                {
                  *a5 = v10;
                }
                ++*(_DWORD *)(v53 + 14108);
              }
              for ( i = 0LL; i < 2; ++i )
              {
                v11[i + 4] = v64[i - 2];
              }
              *((_DWORD *)v11 + 4) = a3;
              *((_DWORD *)v11 + 5) = 0;
              if ( v60 )
              {
                *((_DWORD *)v11 + 5) = 1;
              }
              ++*(_DWORD *)(v10 + 100);
              ++*(_DWORD *)(v10 + 104);
              v47 = (_QWORD *)(v10 + 16);
              if ( a4 < 0 )
              {
                v48 = (_QWORD *)v47[1];
                if ( (_QWORD *)*v48 != v47 )
                {
                  goto LABEL_59;
                }
                *v11 = v47;
                v11[1] = v48;
                *v48 = v11;
                v47[1] = v11;
LABEL_74:
                v49 = 1;
                goto LABEL_67;
              }
              v54 = *v47;
              if ( *(_QWORD **)(*v47 + 8LL) == v47 )
              {
                *v11 = v54;
                v11[1] = v47;
                *(_QWORD *)(v54 + 8) = v11;
                *v47 = v11;
                goto LABEL_74;
              }
LABEL_59:
              __fastfail(3u);
            }
            PFTOBJ::bUnloadEUDCFont(v42, (unsigned __int16 *)v9);
          }
        }
      }
      v35 = v55;
    }
LABEL_62:
    if ( v35 )
    {
      goto LABEL_63;
    }
    goto LABEL_64;
  }
  PFTOBJ::bUnloadEUDCFont(v51, (unsigned __int16 *)v9);
LABEL_63:
  Win32FreePool(v35);
LABEL_64:
  if ( v11 )
  {
    Win32FreePool(v11);
  }
  v49 = 0;
LABEL_67:
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  return v49;
}
