/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180067580
 * Callers:
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18004CC40 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180067360 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x180068804 (-_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800D3470 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1801279BC (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x180267428 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x18026C91C (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned int __fastcall CDefFolderMenu::GetCommandString(
        CDefFolderMenu *this,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  char *v6; // rdi
  wchar_t **v7; // rsi
  int v8; // ebx
  int v11; // r14d
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  struct _DSA *v16; // r13
  unsigned __int64 v17; // rsi
  int k; // r12d
  unsigned int *v19; // rax
  unsigned __int64 v20; // rdx
  struct _DSA *v21; // rax
  int i; // r14d
  _QWORD *ItemPtr; // rax
  const WCHAR *v24; // r9
  int v25; // r8d
  __int64 v26; // rcx
  __int64 v27; // r9
  __int16 v28; // ax
  char *v29; // rax
  CRegistryVerbsContextMenu *v31; // rcx
  unsigned __int64 v32; // rsi
  int (*v33)(CRegistryVerbsContextMenu *__hidden, unsigned __int64, unsigned int, unsigned int *, char *, unsigned int); // rax
  int CommandString; // eax
  const char *v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r9
  char v38; // al
  char *v39; // rax
  __int64 v40; // rcx
  int v41; // eax
  unsigned int j; // eax
  bool v43; // zf
  char **v44; // rax
  int v45; // ecx
  const CHAR *v46; // rdx
  WCHAR *v47; // rdx
  char *v48; // [rsp+20h] [rbp-E0h]
  int v50; // [rsp+40h] [rbp-C0h]
  struct _DSA *v51; // [rsp+48h] [rbp-B8h]
  LPCSTR *v52; // [rsp+48h] [rbp-B8h]
  __int64 v53; // [rsp+50h] [rbp-B0h]
  unsigned int v54; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pwszDst[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = a5;
  v7 = &off_1806103B0;
  v8 = 0;
  v54 = 0;
  v11 = -2147024809;
  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    v21 = (struct _DSA *)*((_QWORD *)this + 23);
    v51 = v21;
    if ( v21 )
    {
      if ( (a3 & 4) != 0 )
        *(_WORD *)a5 = 0;
      else
        *a5 = 0;
      for ( i = 0; i < *(_DWORD *)v21; ++i )
      {
        ItemPtr = DSA_GetItemPtr(v21, i);
        if ( !(*(unsigned int (__fastcall **)(_QWORD, const WCHAR *, _QWORD, unsigned int *, char *, unsigned int))(*(_QWORD *)*ItemPtr + 40LL))(
                *ItemPtr,
                a2,
                a3,
                a4,
                a5,
                a6)
          && (!a3 && *a5 || a3 == 4 && *(_WORD *)a5) )
        {
          return 0;
        }
        v21 = v51;
      }
    }
    v50 = 0;
    v44 = &off_1806103B8;
    v45 = 0;
    while ( 1 )
    {
      v52 = (LPCSTR *)v44;
      v53 = v45;
      if ( (unsigned __int64)v45 >= 8 )
        break;
      if ( !StrCmpICW(a2, (LPCWSTR)*(v44 - 1)) || !StrCmpICA((LPCSTR)a2, *v52) )
      {
        DCMIDMtoDFM((unsigned int)(&off_1806103B0)[3 * v53 + 1], &v54);
        goto LABEL_106;
      }
      v45 = ++v50;
      v44 = (char **)(v52 + 3);
    }
    if ( (a3 & 4) != 0 )
    {
      v47 = (WCHAR *)a2;
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a2, pwszDst, 260);
      v47 = pwszDst;
    }
    LODWORD(v48) = 13;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, char *, unsigned int *, WCHAR *))(**((_QWORD **)this + 13)
                                                                                                + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           *((_QWORD *)this + 18),
           *((_QWORD *)this + 14),
           v48,
           &v54,
           v47) < 0 )
      return -2147024809;
LABEL_106:
    v40 = v54;
LABEL_67:
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                5,
                (unsigned __int16)v40 | ((unsigned __int16)a6 << 16),
                a5);
        goto LABEL_72;
      }
      if ( a3 != 2 )
      {
        if ( a3 == 4 )
        {
          v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                               + 24LL))(
                  *((_QWORD *)this + 13),
                  *((_QWORD *)this + 17),
                  *((_QWORD *)this + 18),
                  *((_QWORD *)this + 14),
                  15,
                  (unsigned __int16)v40 | ((unsigned __int16)a6 << 16),
                  a5);
          goto LABEL_72;
        }
        if ( a3 == 5 )
        {
          v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                               + 24LL))(
                  *((_QWORD *)this + 13),
                  *((_QWORD *)this + 17),
                  *((_QWORD *)this + 18),
                  *((_QWORD *)this + 14),
                  11,
                  (unsigned __int16)v40 | ((unsigned __int16)a6 << 16),
                  a5);
          goto LABEL_72;
        }
        if ( a3 != 6 )
          return -2147467263;
      }
      v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, __int64, _QWORD))(**((_QWORD **)this + 13)
                                                                                            + 24LL))(
              *((_QWORD *)this + 13),
              *((_QWORD *)this + 17),
              *((_QWORD *)this + 18),
              *((_QWORD *)this + 14),
              9,
              v40,
              0LL);
    }
    else
    {
      v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                           + 24LL))(
              *((_QWORD *)this + 13),
              *((_QWORD *)this + 17),
              *((_QWORD *)this + 18),
              *((_QWORD *)this + 14),
              16,
              (unsigned __int16)v40 | ((unsigned __int16)a6 << 16),
              a5);
    }
LABEL_72:
    v11 = v41;
    if ( v41 != 1 )
      return v11;
    for ( j = 0; ; ++j )
    {
      if ( j >= 8 )
        return -2147467259;
      if ( dword_180676690[2 * j] == v54 )
        break;
    }
    v54 = dword_180676690[2 * j + 1];
LABEL_21:
    if ( !a3 )
      goto LABEL_25;
    if ( a3 != 1 )
    {
      if ( a3 == 2 )
      {
LABEL_131:
        LOBYTE(v8) = _CmdIDToMap((LPCSTR)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1806103B0) == 0LL;
        return v8;
      }
      if ( a3 == 4 )
      {
LABEL_25:
        if ( (unsigned __int64)a2 >= 0x10000 )
        {
          if ( (a3 & 4) != 0 )
          {
            while ( *((_DWORD *)v7 + 4) != -1 )
            {
              if ( *v7 && !StrCmpICW(a2, *v7) )
                goto LABEL_31;
              v7 += 3;
            }
          }
          else
          {
            while ( *((_DWORD *)v7 + 4) != -1 )
            {
              v46 = (const CHAR *)v7[1];
              if ( v46 && !StrCmpICA((LPCSTR)a2, v46) )
                goto LABEL_53;
              v7 += 3;
            }
          }
        }
        else
        {
          while ( *((_DWORD *)v7 + 4) != -1 )
          {
            if ( *((_DWORD *)v7 + 4) == (_DWORD)a2 )
              goto LABEL_30;
            v7 += 3;
          }
        }
        v7 = 0LL;
LABEL_30:
        if ( (a3 & 4) != 0 )
        {
LABEL_31:
          if ( v7 && *v7 )
          {
            v24 = *v7;
            v25 = 1;
          }
          else
          {
            v25 = 0;
            v24 = &pszStart;
          }
          v26 = a6;
          if ( a6 )
          {
            if ( a6 > 0x7FFFFFFFuLL )
            {
              *(_WORD *)a5 = 0;
            }
            else
            {
              v27 = (char *)v24 - a5;
              do
              {
                if ( !(2147483646LL - a6 + v26) )
                  break;
                v28 = *(_WORD *)&v6[v27];
                if ( !v28 )
                  break;
                *(_WORD *)v6 = v28;
                v6 += 2;
                --v26;
              }
              while ( v26 );
              v29 = v6 - 2;
              if ( v26 )
                v29 = v6;
              *(_WORD *)v29 = 0;
            }
          }
        }
        else
        {
LABEL_53:
          if ( v7 && v7[1] )
          {
            v35 = (const char *)v7[1];
            v25 = 1;
          }
          else
          {
            v25 = 0;
            v35 = byte_18067C530;
          }
          v36 = a6;
          if ( a6 )
          {
            if ( a6 > 0x7FFFFFFFuLL )
            {
              *a5 = 0;
            }
            else
            {
              v37 = v35 - a5;
              do
              {
                if ( !(2147483646LL - a6 + v36) )
                  break;
                v38 = v6[v37];
                if ( !v38 )
                  break;
                *v6++ = v38;
                --v36;
              }
              while ( v36 );
              v39 = v6 - 1;
              if ( v36 )
                v39 = v6;
              *v39 = 0;
            }
          }
        }
        return v25 == 0 ? 0x80004005 : 0;
      }
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return -2147467263;
        goto LABEL_131;
      }
    }
    return SHMapCmdIDToHelpText(
             (unsigned __int64)a2,
             a3,
             g_hinst,
             (const struct ICIVERBTOIDMAP *)&off_1806103B0,
             a5,
             a6);
  }
  v13 = *((unsigned int *)this + 40);
  if ( (unsigned __int64)a2 < v13 )
    goto LABEL_21;
  v14 = *((unsigned int *)this + 41);
  if ( (unsigned __int64)a2 < v14 )
  {
    v40 = (unsigned int)((_DWORD)a2 - v13);
LABEL_66:
    v54 = v40;
    goto LABEL_67;
  }
  v15 = *((unsigned int *)this + 42);
  if ( (unsigned __int64)a2 >= v15 )
  {
    if ( (unsigned __int64)a2 >= *((unsigned int *)this + 43) )
      return v11;
    v40 = (unsigned int)((_DWORD)a2 - v15);
    goto LABEL_66;
  }
  v16 = (struct _DSA *)*((_QWORD *)this + 23);
  v54 = (_DWORD)a2 - v14;
  v17 = (unsigned int)((_DWORD)a2 - v14);
  if ( !v16 )
    return v11;
  if ( (a3 & 4) != 0 )
    *(_WORD *)a5 = 0;
  else
    *a5 = 0;
  for ( k = 0; k < *(_DWORD *)v16; ++k )
  {
    v19 = (unsigned int *)DSA_GetItemPtr(v16, k);
    if ( v17 >= 0x10000 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(**(_QWORD **)v19 + 40LL))(
             *(_QWORD *)v19,
             v17,
             a3,
             a4,
             a5,
             a6) )
      {
        continue;
      }
      if ( a3 )
      {
        if ( a3 != 4 )
          continue;
        v43 = *(_WORD *)a5 == 0;
      }
      else
      {
        v43 = *a5 == 0;
      }
      if ( !v43 )
      {
        v11 = 0;
        goto LABEL_48;
      }
    }
    else
    {
      v20 = v19[2];
      if ( v17 >= v20 && v17 < v19[3] )
      {
        v31 = *(CRegistryVerbsContextMenu **)v19;
        v32 = v17 - v20;
        v33 = *(int (**)(CRegistryVerbsContextMenu *__hidden, unsigned __int64, unsigned int, unsigned int *, char *, unsigned int))(**(_QWORD **)v19 + 40LL);
        if ( v33 == CRegistryVerbsContextMenu::GetCommandString )
          CommandString = CRegistryVerbsContextMenu::GetCommandString(v31, v32, a3, a4, a5, a6);
        else
          CommandString = ((__int64 (__fastcall *)(CRegistryVerbsContextMenu *, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))v33)(
                            v31,
                            v32,
                            a3,
                            a4,
                            a5,
                            a6);
        v11 = CommandString;
        break;
      }
    }
  }
  if ( v11 < 0 )
    return v11;
LABEL_48:
  if ( !a3 && !*a5 || a3 == 4 && !*(_WORD *)a5 )
    return -2147024809;
  return v11;
}
