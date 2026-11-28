/*
 * XREFs of ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x180259020
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1802536F8 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z @ 0x180255924 (-_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     FreeKnownFolderDefinitionFields @ 0x18014D0C0 (FreeKnownFolderDefinitionFields.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_GetStagingAreaLocalizedResource(char *a1)
{
  int v2; // ebx
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+30h] [rbp-39h] BYREF
  __int64 v5; // [rsp+A0h] [rbp+37h] BYREF
  void *ppv; // [rsp+A8h] [rbp+3Fh] BYREF

  ppv = 0LL;
  v2 = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v2 >= 0 )
  {
    v5 = 0LL;
    v2 = (*(__int64 (__fastcall **)(void *, const GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &FOLDERID_CDBurning,
           &v5);
    if ( v2 >= 0 )
    {
      memset_0(&pKFD, 0, sizeof(pKFD));
      v2 = (*(__int64 (__fastcall **)(__int64, KNOWNFOLDER_DEFINITION *))(*(_QWORD *)v5 + 88LL))(v5, &pKFD);
      if ( v2 >= 0 )
      {
        if ( pKFD.pszLocalizedName )
          v2 = StringCchCopyW(a1, 260LL, (char *)pKFD.pszLocalizedName);
        else
          v2 = -2147023728;
        FreeKnownFolderDefinitionFields(&pKFD);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)v2;
}
