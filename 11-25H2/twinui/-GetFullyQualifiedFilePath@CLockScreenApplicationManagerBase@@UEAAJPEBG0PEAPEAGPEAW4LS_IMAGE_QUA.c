/*
 * XREFs of ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18038C2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     WPP_SF_Sd @ 0x18025131C (WPP_SF_Sd.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18038DE38 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        enum LS_IMAGE_QUALIFIERS *a5,
        unsigned int *a6)
{
  HRESULT FullyQualifiedFilePath; // ebx
  __int64 (__fastcall *v10)(void *, __int128 *, __int64); // rbx
  CLockScreenApplicationManagerBase *v11; // rcx
  _QWORD *v12; // rcx
  USHORT v13; // dx
  void **ppv; // [rsp+20h] [rbp-60h]
  void **ppva; // [rsp+20h] [rbp-60h]
  void *v17; // [rsp+40h] [rbp-40h] BYREF
  struct IPropertyStore *v18; // [rsp+48h] [rbp-38h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h] BYREF
  int v20; // [rsp+60h] [rbp-20h]
  __int128 v21; // [rsp+64h] [rbp-1Ch]
  int v22; // [rsp+74h] [rbp-Ch]

  *a4 = 0LL;
  v17 = 0LL;
  *(_DWORD *)a5 = 0;
  *a6 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a2,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v17);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v18 = 0LL;
    v20 = 15;
    v19 = PKEY_AppUserModel_PackageInstallPath;
    v22 = 21;
    v21 = PKEY_AppUserModel_PackageFullName;
    v10 = *(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v17 + 80LL);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v18);
    ppva = (void **)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    FullyQualifiedFilePath = v10(v17, &v19, 2LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_11;
      v13 = 26;
    }
    else
    {
      FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                 v11,
                                 (const unsigned __int16 *)a2,
                                 a3,
                                 v18,
                                 a4,
                                 a5,
                                 a6);
      if ( FullyQualifiedFilePath >= 0 )
        goto LABEL_11;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_11;
      v13 = 25;
    }
    LODWORD(ppva) = FullyQualifiedFilePath;
    WPP_SF_Sd(v12[2], v13, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, (const wchar_t *)a2, ppva);
LABEL_11:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v18);
    return (unsigned int)FullyQualifiedFilePath;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    LODWORD(ppv) = FullyQualifiedFilePath;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
      (const wchar_t *)a2,
      ppv);
  }
  return (unsigned int)FullyQualifiedFilePath;
}
