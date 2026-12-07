/*
 * XREFs of ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z
 * Callers:
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@KPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEFBU_ITEMIDLIST@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z
 *     ?GenerateAppID@CPinnedList@@SAJPEBG00PEAPEAG@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_CreateWithObjectParam_0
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
  DWORD v10; // r11d
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct IShellItem *v14; // rax
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  IBindCtx *v18; // rbx
  struct IShellItem *v19; // rax
  const unsigned __int16 *v20; // r8
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR szShortPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  AppID = -2147467259;
  if ( (unsigned int)CPinnedList::_IsLocalHardDisk(this, (const unsigned __int16 *)a3) )
  {
    AppID = StringCchCopyW((char *)szShortPath, 260LL, a3);
    if ( AppID >= 0 )
    {
      if ( a6 && !GetLongPathNameW(szShortPath, szShortPath, v10) )
      {
        ResultFromKnownLastError();
      }
      v11 = *(_QWORD *)a2;
      ppv = 0LL;
      AppID = (*(__int64 (__fastcall **)(struct IApplicationResolver *, WCHAR *, void **, unsigned __int16 **))(v11 + 72))(
                a2,
                szShortPath,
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
        SafeRelease<IShellItemArray>((__int64 *)&ppv);
        goto LABEL_16;
      }
      ppv = 0LL;
      pbc = 0LL;
      AppID = BindCtx_CreateWithObjectParam_0(v13, v12, &pbc);
      if ( AppID >= 0 )
      {
        v18 = pbc;
        AppID = SHCreateItemFromParsingName(szShortPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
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
        SafeRelease<IShellItemArray>((__int64 *)&ppv);
        if ( AppID >= 0 )
        {
          if ( !a5 || (AppID = CPinnedList::GenerateAppID(szShortPath, v15, v20, a5), AppID >= 0) )
          {
LABEL_16:
            if ( a6 )
            {
              return (unsigned int)_AllocString<CTCoAllocPolicy>(v16, (__int64)v15, szShortPath, a6);
            }
            return (unsigned int)AppID;
          }
          if ( a4 )
          {
            SafeRelease<IShellItemArray>((__int64 *)a4);
          }
        }
      }
    }
  }
  return (unsigned int)AppID;
}
