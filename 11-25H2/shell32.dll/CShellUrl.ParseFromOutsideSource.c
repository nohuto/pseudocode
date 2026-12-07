/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62867143@@@details@wil@@QEAA_NXZ
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Reset@CShellUrl@@QEAAJXZ
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetUrlSchemeW
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, char *pszStr2, int a3)
{
  int v3; // ebx
  signed int CanContinue; // edi
  char *v7; // rsi
  int UrlSchemeW; // eax
  int v9; // r15d
  int v10; // ecx
  signed int v11; // eax
  signed int v12; // eax
  __int64 v13; // r9
  const struct _ITEMIDLIST_ABSOLUTE *v14; // rax
  const unsigned __int16 *v15; // rdx
  DWORD v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  HWND v19; // rdx
  char *v20; // r12
  char v21; // r8
  int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // ebx
  int v27; // [rsp+40h] [rbp-C0h]
  int v28; // [rsp+44h] [rbp-BCh]
  WCHAR *v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  char v31; // [rsp+58h] [rbp-A8h]
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[4]; // [rsp+70h] [rbp-90h] BYREF
  DWORD v35; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v36[264]; // [rsp+80h] [rbp-80h] BYREF

  ppv = pszStr2;
  v35 = 0;
  v3 = a3;
  v33 = 0;
  v28 = 0;
  CanContinue = -2147467259;
  if ( (a3 & 0x80u) != 0 || (v27 = 1, !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoRun)) )
  {
    v27 = 0;
  }
  *((_DWORD *)this + 15) = v3;
  v7 = (char *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v7 )
  {
    return (unsigned int)-2147024882;
  }
  if ( *(_WORD *)pszStr2 )
  {
    CShellUrl::Reset(this);
    if ( StrCmpNICW(L"vnd.ms.radio:", (LPCWSTR)pszStr2, 13) )
    {
      SHExpandEnvironmentStringsW((__int64)pszStr2, (__int64)v7, 2084LL);
    }
    else
    {
      StringCchCopyW(v7, 2084LL, pszStr2 + 26);
    }
    PathRemoveBlanksW((LPWSTR)v7);
    Str_SetPtrW((LPWSTR *)this + 3, (LPCWSTR)v7);
    UrlSchemeW = GetUrlSchemeW((const WCHAR *)v7);
    v9 = UrlSchemeW;
    if ( UrlSchemeW == 9 && v27 )
    {
      goto LABEL_42;
    }
    if ( (v3 & 0x10) != 0 && ((unsigned int)(UrlSchemeW - 1) <= 1 || UrlSchemeW == 11) )
    {
      UrlFixupW((PCWSTR)v7, (PWSTR)v7, 0x824u);
    }
    if ( v9 == 9 )
    {
      CanContinue = CShellUrl::_ParseQuickParse((LPITEMIDLIST *)this, (const unsigned __int16 *)v7, v3);
      if ( CanContinue >= 0 )
      {
        goto LABEL_42;
      }
    }
    CanContinue = CShellUrl::_ParseDrive(this, v7);
    if ( CanContinue >= 0 )
    {
      goto LABEL_42;
    }
    if ( (unsigned int)(v9 + 1) > 0x1B
      || (v10 = 134225923, !_bittest(&v10, v9 + 1))
      || (v3 & 2) != 0
      || !CShellUrl::_CanUseAdvParsing((CShellUrl *)0x8002003) )
    {
      if ( (unsigned int)(v9 - 24) <= 1 )
      {
        LOWORD(v3) = v3 | 0x40;
        CanContinue = 1;
      }
      else if ( v9 != 9 )
      {
        v33 = 1;
      }
      goto LABEL_42;
    }
    v33 = 1;
    if ( PathIsUNCW((LPCWSTR)v7) )
    {
      v11 = CShellUrl::_ParseUNC(this, (unsigned __int16 *)v7, &v33);
      v33 = 0;
      CanContinue = v11;
      goto LABEL_42;
    }
    CanContinue = CShellUrl::_ParseDesktop((LPCWSTR *)this, (PCWSTR)v7);
    if ( CanContinue >= 0 )
    {
LABEL_42:
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        if ( CanContinue < 0 )
        {
          if ( !v33 && !v27 )
          {
            if ( (v3 & 1) == 0 )
            {
              ppv = 0LL;
              if ( CoCreateInstance(
                     &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                     0LL,
                     1u,
                     &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                     &ppv) >= 0 )
              {
                if ( !(*(unsigned int (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)ppv + 32LL))(
                        ppv,
                        (unsigned int)CanContinue,
                        v7) )
                {
                  if ( (int)PathGetComputerName((const unsigned __int16 *)v7, v15, v36, 0x104u) < 0 )
                  {
                    *(_QWORD *)Buffer = 0LL;
                    v16 = FormatMessageW(0x1300u, 0LL, CanContinue, 0x400u, Buffer, 0, 0LL);
                    v19 = (HWND)*((_QWORD *)this + 11);
                    if ( v16 )
                    {
                      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0(v17, v19, v18);
                      v28 = 1;
                      LocalFree(*(HLOCAL *)Buffer);
                    }
                    else
                    {
                      v28 = 1;
                      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1(v17, v19, (const WCHAR *)0x3041);
                    }
                  }
                  else
                  {
                    (*(void (__fastcall **)(LPVOID, _QWORD, unsigned __int16 *, char *, signed int))(*(_QWORD *)ppv + 24LL))(
                      ppv,
                      *((_QWORD *)this + 11),
                      v36,
                      v7,
                      CanContinue);
                    v28 = 1;
                  }
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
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
              SHExpandEnvironmentStringsW((__int64)ppv, (__int64)v7, 2084LL);
              PathRemoveBlanksW((LPWSTR)v7);
              v20 = *(char **)Buffer;
              v35 = 2084;
              v21 = 0;
              **(_WORD **)Buffer = 0;
              if ( (v3 & 0x40) != 0 )
              {
                v21 = 1;
                if ( v9 == 2 || v9 == -1 )
                {
                  v21 = 3;
                }
              }
              CanContinue = CShellUrl::_ParseURLFromOutsideSource((__int64)this, v3 & 0x10 | 3u, v21, v7, v20, &v35);
              v35 = CanContinue == -2147023673;
              if ( v27 )
              {
                if ( CanContinue >= 0 )
                {
                  v9 = GetUrlSchemeW((const WCHAR *)v20);
                  if ( (unsigned int)(v9 + 1) > 0x1B || (v22 = 134226947, !_bittest(&v22, v9 + 1)) )
                  {
                    v27 = 0;
                  }
                }
              }
              LocalFree(v20);
            }
          }
          goto LABEL_68;
        }
        if ( CanContinue )
        {
          goto LABEL_56;
        }
      }
LABEL_68:
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        if ( v27 && (v9 == 9 || (unsigned int)(v9 + 1) <= 1) )
        {
          if ( (v3 & 1) == 0 )
          {
            MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1(
              v23,
              *((HWND *)this + 11),
              (const WCHAR *)0x3042);
          }
          CanContinue = -2147024891;
          CShellUrl::Reset(this);
        }
        else if ( CanContinue < 0 && !v28 && (v3 & 1) == 0 && CanContinue != -2147021872 && !v35 )
        {
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1(
            v23,
            *((HWND *)this + 11),
            (const WCHAR *)0x3041);
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62867143>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62867143>::GetImpl'::`2'::impl) )
      {
        if ( CanContinue >= 0 )
        {
          v24 = *((_QWORD *)this + 6);
          if ( v24 )
          {
            if ( (v3 & 0x100) != 0 )
            {
              *(_QWORD *)Buffer = 0LL;
              v29 = Buffer;
              v30 = 0LL;
              v31 = 1;
              v25 = SHILAliasTranslate(v24, (__int64)&GUID_NULL, 2LL, (__int64)&v30);
              wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v29);
              if ( v25 >= 0 )
              {
                CShellUrl::SetPidl(this, *(const ITEMIDLIST **)Buffer);
              }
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
      v33 = 0;
      v12 = CShellUrl::_ParseCurrentDriveRoot(this, (const unsigned __int16 *)v7);
LABEL_37:
      CanContinue = v12;
      goto LABEL_42;
    }
    CanContinue = CShellUrl::_CanContinue(this);
    if ( CanContinue >= 0 )
    {
      v14 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 9);
      if ( !v14 )
      {
        goto LABEL_31;
      }
      CanContinue = CShellUrl::_ParseRelativePidl(this, (unsigned __int16 *)v7, &v33, v13, v14, 1, 1);
    }
    if ( CanContinue >= 0 )
    {
      goto LABEL_42;
    }
LABEL_31:
    CanContinue = CShellUrl::_ParseShellPath((HDPA *)this, (unsigned __int16 *)v7, &v33);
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
            CanContinue = CShellUrl::_QualifyFromAppPath((LPWSTR *)this, v7);
            if ( CanContinue < 0 )
            {
              v12 = CShellUrl::_QualifyFromDOSPath(this, (WCHAR *)v7);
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
