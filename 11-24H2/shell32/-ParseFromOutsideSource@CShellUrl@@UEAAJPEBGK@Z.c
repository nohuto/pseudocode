/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180444770
 * Callers:
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x18043FDD0 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1804466D0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUrlSchemeW @ 0x18002645C (GetUrlSchemeW.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x180070D04 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800725DC (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180072D9C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1801E67E0 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x180305290 (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1 @ 0x18044396C (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short____1.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0 @ 0x180443A48 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0.c)
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180444FC0 (-SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1804453C0 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x180445BB8 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x180445CBC (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x180445DA8 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x180445EF4 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x180445F84 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x180446004 (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1804460B4 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x180446394 (-_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x180446554 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62867143@@@details@wil@@QEAA_NXZ @ 0x1804467E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62867143@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, char *pszStr2, unsigned int a3)
{
  unsigned int v3; // ebx
  signed int CanContinue; // edi
  char *v7; // rsi
  int UrlSchemeW; // eax
  int v9; // r15d
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  signed int v13; // eax
  unsigned int v14; // r8d
  int v15; // eax
  unsigned int v16; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v17; // rax
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  const unsigned __int16 *v20; // rdx
  DWORD v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  HWND v24; // rdx
  unsigned __int16 *v25; // r12
  char v26; // r8
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // ebx
  int ppv; // [rsp+20h] [rbp-E0h]
  int v33; // [rsp+40h] [rbp-C0h]
  int v34; // [rsp+44h] [rbp-BCh]
  WCHAR *v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h] BYREF
  char v37; // [rsp+58h] [rbp-A8h]
  LPVOID v38; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v41; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v42[264]; // [rsp+80h] [rbp-80h] BYREF

  v38 = pszStr2;
  v41 = 0;
  v3 = a3;
  v39 = 0;
  v34 = 0;
  CanContinue = -2147467259;
  if ( (a3 & 0x80u) != 0 || (v33 = 1, !(unsigned int)SHWindowsPolicy(&POLID_NoRun)) )
    v33 = 0;
  *((_DWORD *)this + 15) = v3;
  v7 = (char *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v7 )
    return (unsigned int)-2147024882;
  if ( *(_WORD *)pszStr2 )
  {
    CShellUrl::Reset(this);
    if ( StrCmpNICW(L"vnd.ms.radio:", (LPCWSTR)pszStr2, 13) )
      SHExpandEnvironmentStringsW(pszStr2, v7, 2084LL);
    else
      StringCchCopyW(v7, 2084LL, pszStr2 + 26);
    PathRemoveBlanksW((LPWSTR)v7);
    Str_SetPtrW((LPWSTR *)this + 3, (LPCWSTR)v7);
    UrlSchemeW = GetUrlSchemeW((const WCHAR *)v7);
    v9 = UrlSchemeW;
    if ( UrlSchemeW == 9 && v33 )
      goto LABEL_42;
    if ( (v3 & 0x10) != 0 && ((unsigned int)(UrlSchemeW - 1) <= 1 || UrlSchemeW == 11) )
      UrlFixupW((PCWSTR)v7, (PWSTR)v7, 0x824u);
    if ( v9 == 9 )
    {
      CanContinue = CShellUrl::_ParseQuickParse(this, (const unsigned __int16 *)v7, v3);
      if ( CanContinue >= 0 )
        goto LABEL_42;
    }
    CanContinue = CShellUrl::_ParseDrive(this, (const unsigned __int16 *)v7);
    if ( CanContinue >= 0 )
      goto LABEL_42;
    if ( (unsigned int)(v9 + 1) > 0x1B
      || (v10 = 134225923, !_bittest(&v10, v9 + 1))
      || (v3 & 2) != 0
      || !(unsigned int)CShellUrl::_CanUseAdvParsing((CShellUrl *)0x8002003) )
    {
      if ( (unsigned int)(v9 - 24) <= 1 )
      {
        LOWORD(v3) = v3 | 0x40;
        CanContinue = 1;
      }
      else if ( v9 != 9 )
      {
        v39 = 1;
      }
      goto LABEL_42;
    }
    v39 = 1;
    if ( PathIsUNCW((LPCWSTR)v7) )
    {
      v13 = CShellUrl::_ParseUNC(this, (LPCWSTR)v7, &v39, v12, ppv);
      v39 = 0;
      CanContinue = v13;
      goto LABEL_42;
    }
    CanContinue = CShellUrl::_ParseDesktop(this, (PCWSTR)v7, v11);
    if ( CanContinue >= 0 )
    {
LABEL_42:
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        if ( CanContinue < 0 )
        {
          if ( !v39 && !v33 )
          {
            if ( (v3 & 1) == 0 )
            {
              v38 = 0LL;
              if ( CoCreateInstance(
                     &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                     0LL,
                     1u,
                     &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                     &v38) >= 0 )
              {
                if ( !(*(unsigned int (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)v38 + 32LL))(
                        v38,
                        (unsigned int)CanContinue,
                        v7) )
                {
                  if ( (int)PathGetComputerName((const unsigned __int16 *)v7, v20, v42, 0x104u) < 0 )
                  {
                    *(_QWORD *)Buffer = 0LL;
                    v21 = FormatMessageW(0x1300u, 0LL, CanContinue, 0x400u, Buffer, 0, 0LL);
                    v24 = (HWND)*((_QWORD *)this + 11);
                    if ( v21 )
                    {
                      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0(v22, v24, v23);
                      v34 = 1;
                      LocalFree(*(HLOCAL *)Buffer);
                    }
                    else
                    {
                      v34 = 1;
                      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1(v22, v24, (const WCHAR *)0x3041);
                    }
                  }
                  else
                  {
                    (*(void (__fastcall **)(LPVOID, _QWORD, unsigned __int16 *, char *, signed int))(*(_QWORD *)v38 + 24LL))(
                      v38,
                      *((_QWORD *)this + 11),
                      v42,
                      v7,
                      CanContinue);
                    v34 = 1;
                  }
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v38 + 16LL))(v38);
              }
            }
            goto LABEL_68;
          }
LABEL_56:
          if ( (v3 & 4) == 0 )
          {
            *(_QWORD *)Buffer = 0LL;
            CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(0LL, 64, 0x824uLL, Buffer);
            if ( CanContinue >= 0 )
            {
              SHExpandEnvironmentStringsW(v38, v7, 2084LL);
              PathRemoveBlanksW((LPWSTR)v7);
              v25 = *(unsigned __int16 **)Buffer;
              v41 = 2084;
              v26 = 0;
              **(_WORD **)Buffer = 0;
              if ( (v3 & 0x40) != 0 )
              {
                v26 = 1;
                if ( v9 == 2 || v9 == -1 )
                  v26 = 3;
              }
              CanContinue = CShellUrl::_ParseURLFromOutsideSource(
                              (__int64)this,
                              v3 & 0x10 | 3,
                              v26,
                              (const unsigned __int16 *)v7,
                              v25,
                              &v41);
              v41 = CanContinue == -2147023673;
              if ( v33 )
              {
                if ( CanContinue >= 0 )
                {
                  v9 = GetUrlSchemeW(v25);
                  if ( (unsigned int)(v9 + 1) > 0x1B || (v27 = 134226947, !_bittest(&v27, v9 + 1)) )
                    v33 = 0;
                }
              }
              LocalFree(v25);
            }
          }
          goto LABEL_68;
        }
        if ( CanContinue )
          goto LABEL_56;
      }
LABEL_68:
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        if ( v33 && (v9 == 9 || (unsigned int)(v9 + 1) <= 1) )
        {
          if ( (v3 & 1) == 0 )
            MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1(
              v28,
              *((HWND *)this + 11),
              (const WCHAR *)0x3042);
          CanContinue = -2147024891;
          CShellUrl::Reset(this);
        }
        else if ( CanContinue < 0 && !v34 && (v3 & 1) == 0 && CanContinue != -2147021872 && !v41 )
        {
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1(
            v28,
            *((HWND *)this + 11),
            (const WCHAR *)0x3041);
        }
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62867143>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62867143>::GetImpl'::`2'::impl) )
      {
        if ( CanContinue >= 0 )
        {
          v29 = *((_QWORD *)this + 6);
          if ( v29 )
          {
            if ( (v3 & 0x100) != 0 )
            {
              *(_QWORD *)Buffer = 0LL;
              v35 = Buffer;
              v36 = 0LL;
              v37 = 1;
              v30 = SHILAliasTranslate(v29, &GUID_NULL, 2LL, &v36);
              wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v35);
              if ( v30 >= 0 )
                CShellUrl::SetPidl(this, *(const struct _ITEMIDLIST_ABSOLUTE **)Buffer);
              wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)Buffer,
                0LL);
            }
          }
        }
      }
      goto LABEL_88;
    }
    if ( *(_WORD *)v7 == 92 )
    {
      v39 = 0;
      v15 = CShellUrl::_ParseCurrentDriveRoot(this, (const unsigned __int16 *)v7, v14);
LABEL_37:
      CanContinue = v15;
      goto LABEL_42;
    }
    CanContinue = CShellUrl::_CanContinue(this);
    if ( CanContinue >= 0 )
    {
      v17 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 9);
      if ( !v17 )
        goto LABEL_31;
      CanContinue = CShellUrl::_ParseRelativePidl(this, (LPCWSTR)v7, &v39, v16, v17, 1, 1);
    }
    if ( CanContinue >= 0 )
      goto LABEL_42;
LABEL_31:
    CanContinue = CShellUrl::_ParseShellPath((HDPA *)this, (const unsigned __int16 *)v7, &v39);
    if ( CanContinue < 0 )
    {
      CanContinue = CShellUrl::_ParseVirtualNamespace(this, (PCWSTR)v7, v3);
      if ( CanContinue < 0 )
      {
        CanContinue = CShellUrl::_CanContinue(this);
        if ( CanContinue >= 0 )
        {
          CanContinue = -2147467259;
          if ( (v3 & 8) == 0 )
          {
            CanContinue = CShellUrl::_QualifyFromAppPath(this, (const unsigned __int16 *)v7, v18);
            if ( CanContinue < 0 )
            {
              v15 = CShellUrl::_QualifyFromDOSPath(this, (const unsigned __int16 *)v7, v19);
              goto LABEL_37;
            }
          }
        }
      }
    }
    goto LABEL_42;
  }
LABEL_88:
  LocalFree(v7);
  return (unsigned int)CanContinue;
}
