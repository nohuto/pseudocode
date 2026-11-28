/*
 * XREFs of ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18040F328
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800C1120 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18040F54C (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     PathGetLongPathName @ 0x180168900 (PathGetLongPathName.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1801A5214 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x1802B26E0 (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x18040ECE8 (BindCtx_CreateWithObjectParam_5.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskbandPin::_GetApplication(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        char *a3,
        struct IShellItem **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  int AppID; // edi
  DWORD v10; // r10d
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct IShellItem *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  IBindCtx *v18; // rbx
  struct IShellItem *v19; // rax
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  AppID = -2147467259;
  if ( (unsigned int)CPinnedList::_IsLocalHardDisk(this, (const unsigned __int16 *)a3) )
  {
    AppID = StringCchCopyW((char *)pszPath, 260LL, a3);
    if ( AppID >= 0 )
    {
      if ( a6 )
        PathGetLongPathName(pszPath, pszPath, v10);
      v11 = *(_QWORD *)a2;
      ppv = 0LL;
      AppID = (*(__int64 (__fastcall **)(struct IApplicationResolver *, WCHAR *, void **, unsigned __int16 **))(v11 + 72))(
                a2,
                pszPath,
                &ppv,
                a5);
      if ( AppID >= 0 )
      {
        if ( a4 )
        {
          v14 = (struct IShellItem *)ppv;
          ppv = 0LL;
          *a4 = v14;
        }
        SafeRelease<IViewSettings>((__int64 *)&ppv);
        goto LABEL_15;
      }
      ppv = 0LL;
      pbc = 0LL;
      AppID = BindCtx_CreateWithObjectParam_5(v13, v12, &pbc);
      if ( AppID >= 0 )
      {
        v18 = pbc;
        AppID = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        ((void (__fastcall *)(IBindCtx *))v18->lpVtbl->Release)(v18);
      }
      if ( AppID >= 0 )
      {
        AppID = (*(__int64 (__fastcall **)(struct IApplicationResolver *, void *))(*(_QWORD *)a2 + 80LL))(a2, ppv);
        if ( AppID >= 0 && a4 )
        {
          v19 = (struct IShellItem *)ppv;
          ppv = 0LL;
          *a4 = v19;
        }
        SafeRelease<IViewSettings>((__int64 *)&ppv);
        if ( AppID >= 0 )
        {
          if ( !a5 || (AppID = GenerateAppID(pszPath, 0LL, 0LL, a5), AppID >= 0) )
          {
LABEL_15:
            if ( a6 )
              return (unsigned int)_AllocString<CTCoAllocPolicy>(v16, v15, pszPath, (char **)a6);
            return (unsigned int)AppID;
          }
          if ( a4 )
            SafeRelease<IViewSettings>((__int64 *)a4);
        }
      }
    }
  }
  return (unsigned int)AppID;
}
