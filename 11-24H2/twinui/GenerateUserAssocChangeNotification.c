/*
 * XREFs of GenerateUserAssocChangeNotification @ 0x18036FD20
 * Callers:
 *     SetDefaultAssociation @ 0x18036FF10 (SetDefaultAssociation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C33C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180282C44 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1802833C4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180286B84 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@QEAA_NXZ @ 0x18036EACC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GenerateUserAssocChangeNotification(char *a1)
{
  int v2; // ebx
  const struct _GUID *v3; // rcx
  IBindCtx *v4; // rbx
  CDummyUnknown *v5; // rax
  NTSTATUS v6; // eax
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v11[260]; // [rsp+48h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 <= 0x103 )
  {
    Buffer[3] = 42;
    v2 = StringCchCopyW((char *)v11, 256LL, a1);
    if ( v2 >= 0 )
    {
      pbc = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
      v2 = _CreateFileSysBindCtx(v3, 0LL, &pbc);
      if ( v2 >= 0 )
      {
        v4 = pbc;
        v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v5 && (ppidl = (LPITEMIDLIST)CDummyUnknown::CDummyUnknown(v5)) != 0LL )
        {
          v2 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *, LPITEMIDLIST))v4->RegisterObjectParam)(
                 v4,
                 L"NoValidateFilenameChars",
                 ppidl);
          SafeRelease<CDummyUnknown>((CDummyUnknown **)&ppidl);
          if ( v2 >= 0 )
          {
            ppidl = 0LL;
            v2 = SHParseDisplayName(Buffer, pbc, &ppidl, 0, 0LL);
            if ( v2 >= 0 )
            {
              SHChangeNotify(0x8000000, 0, ppidl, 0LL);
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61155835>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61155835>::GetImpl'::`2'::impl) )
              {
                v6 = RtlPublishWnfStateData(WNF_SHEL_DEFAULT_ASSOC_CHANGED, 0LL, 0LL, 0, 0LL) | 0x10000000;
                if ( v6 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x139,
                    (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
                    (const char *)(unsigned int)v6);
              }
              ILFree(ppidl);
            }
          }
        }
        else
        {
          v2 = -2147024882;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
    }
  }
  else
  {
    return (unsigned int)-2147024774;
  }
  return (unsigned int)v2;
}
