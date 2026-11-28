/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801F2480
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1804B45A4 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180042838 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x1800B5170 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800F1790 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x18013CE8C (-_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801F29CC (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x180226704 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x1804B478C (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1804B4D88 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        __int16 a4,
        unsigned int a5,
        struct IAutoCompTestHook *a6)
{
  struct IAutoCompTestHook *v6; // rdi
  __int64 v7; // r13
  char v12; // al
  int v13; // r12d
  struct IUnknown *v14; // rcx
  struct _DPA *v15; // rbx
  WCHAR *v16; // rsi
  __int64 v17; // r8
  int v18; // eax
  CACBackgroundJob *v19; // rcx
  const WCHAR *v20; // rdi
  CACBackgroundJob *v21; // rcx
  int v22; // r8d
  const WCHAR *i; // rcx
  PWSTR v24; // rax
  unsigned int v25; // r9d
  CACBackgroundJob *v26; // rcx
  UINT v27; // edi
  _DWORD *v28; // rax
  WPARAM v29; // r8
  UINT v30; // edx
  UINT v31; // eax
  unsigned int v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v33; // [rsp+34h] [rbp-CCh]
  int cchCount1; // [rsp+38h] [rbp-C8h]
  int v35; // [rsp+3Ch] [rbp-C4h]
  __int64 v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+48h] [rbp-B8h]
  __int64 v38; // [rsp+50h] [rbp-B0h]
  struct IAutoCompTestHook *v39; // [rsp+58h] [rbp-A8h]
  unsigned int v40; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcchPath[3]; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( a2 )
  {
    v6 = a6;
    LODWORD(v7) = 0;
    v39 = a6;
    if ( *a2 != 1 || (v37 = 1LL, a2[1]) )
      v37 = 0LL;
    if ( (a4 & 8) == 0 || (v36 = 1LL, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2)) )
      v36 = 0LL;
    if ( (a4 & 2) == 0 || (v38 = 1LL, (a4 & 1) != 0) )
      v38 = 0LL;
    v12 = a4;
    v13 = a4 & 0x100;
    v35 = v12 & 0x80;
    if ( *((_QWORD *)this + 1) )
    {
      if ( a3 )
      {
        v14 = (struct IUnknown *)*((_QWORD *)this + 3);
        if ( v14 )
          IUnknown_SetIDList(v14, a3);
      }
      if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1)) < 0 )
      {
        v15 = DPA_Create(1);
        if ( !v15 )
          return;
        v31 = RegisterWindowMessageA("AC_SearchComplete");
        if ( !v31 )
          goto LABEL_73;
        v29 = 0LL;
        v30 = v31;
        goto LABEL_72;
      }
      v15 = DPA_Create(50);
      if ( !v15 )
        return;
      v32 = 0;
      CACBackgroundJob::_DoExpand(this, a2);
      cchCount1 = lstrlenW(a2);
      v16 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
      if ( !v16 )
        goto LABEL_60;
      if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
        goto LABEL_59;
      while ( 1 )
      {
        if ( (v32 & 1) != 0 || (_DWORD)v7 )
        {
LABEL_58:
          v6 = v39;
LABEL_59:
          LocalFree(v16);
LABEL_60:
          if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
          {
            CAutoComplete::_FreeDPAPtrs(v15);
            ResetEvent(*((HANDLE *)this + 4));
            return;
          }
          CACBackgroundJob::_MungeACList(v26, v15);
          if ( v6 )
          {
            if ( (*(int (__fastcall **)(struct IAutoCompTestHook *, struct _DPA *))(*(_QWORD *)v6 + 24LL))(v6, v15) >= 0 )
              return;
LABEL_73:
            CAutoComplete::_FreeDPAPtrs(v15);
            return;
          }
          v27 = RegisterWindowMessageA("AC_SearchComplete");
          if ( !v27 )
            goto LABEL_73;
          v28 = operator new(8uLL);
          if ( v28 )
          {
            *v28 = v32;
            v28[1] = a5;
          }
          v29 = (WPARAM)v28;
          v30 = v27;
LABEL_72:
          if ( PostMessageW(*(HWND *)this, v30, v29, (LPARAM)v15) )
            return;
          goto LABEL_73;
        }
        v40 = 0;
        v33 = CACBackgroundJob::_Next(this, (char *)v16, v17, &v40);
        v7 = v33;
        if ( !v33 )
          break;
LABEL_57:
        if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
          goto LABEL_58;
      }
      v18 = CompareStringOrdinal(v16, cchCount1, a2, cchCount1, 1);
      if ( v37 != v7 || v13 || v18 == 2 && (v36 == v7 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v16)) )
      {
        v22 = 0;
      }
      else
      {
        if ( v38 != v7 )
          goto LABEL_44;
        v20 = v16;
        if ( !StrCmpNW(v16, L"http://", 7) )
          v20 = v16 + 7;
        if ( !StrCmpNW(v16, L"https://", 8) || !StrCmpNW(v16, L"file:///", 8) )
          v20 += 8;
        if ( v20 == v16
          || StrCmpNIW(v20, a2, cchCount1)
          || v36 != v7 && (unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v20) )
        {
LABEL_41:
          if ( !StrCmpNW(v20, L"www.", 4) && !StrCmpNIW(v20 + 4, a2, cchCount1) )
            CACBackgroundJob::_AddToList(v19, v16, ((char *)v20 - (char *)v16 + 8) >> 1, v40, v15, &v32);
LABEL_44:
          if ( v35 )
          {
            if ( *a2 != 34 )
            {
              for ( i = v16; ; i = v24 + 1 )
              {
                v24 = StrStrIW(i, a2);
                if ( !v24 )
                  break;
                v19 = (CACBackgroundJob *)*(v24 - 1);
                LOWORD(v19) = (_WORD)v19 - 32;
                if ( ((unsigned __int16)v19 & 0xFFFD) == 0 )
                {
                  v25 = v40 + 1;
                  v22 = 0;
                  goto LABEL_55;
                }
              }
              goto LABEL_56;
            }
            v22 = 1;
            goto LABEL_54;
          }
LABEL_56:
          LODWORD(v7) = v33;
          goto LABEL_57;
        }
        if ( !StrCmpNICW(v16, L"file:///", 8) )
        {
          pcchPath[0] = 260;
          if ( PathCreateFromUrlW(v16, pszPath, pcchPath, 0) >= 0 )
          {
            CACBackgroundJob::_AddToList(v21, pszPath, 0, v40, v15, &v32);
            LODWORD(v7) = 1;
          }
          if ( (_DWORD)v7 )
            goto LABEL_56;
          goto LABEL_41;
        }
        v22 = v20 - v16;
      }
LABEL_54:
      v25 = v40;
LABEL_55:
      CACBackgroundJob::_AddToList(v19, v16, v22, v25, v15, &v32);
      goto LABEL_56;
    }
  }
}
