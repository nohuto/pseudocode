/*
 * XREFs of ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x18044FE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800BFFCC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18044F95C (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_18044F95C.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1804513F0 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x180452284 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellUrl::Execute(CShellUrl *this, struct IShellNavigationTarget *a2, int *a3, char a4)
{
  unsigned int v8; // esi
  struct IBindCtx *v10; // r8
  struct IUnknown *v11; // r9
  unsigned int v12; // esi
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  int v17; // [rsp+20h] [rbp-48h] BYREF
  int v18; // [rsp+24h] [rbp-44h] BYREF
  struct IUnknown *v19; // [rsp+28h] [rbp-40h] BYREF

  v8 = (a4 & 1) << 17;
  if ( !a2 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6)
    || !(unsigned int)CShellUrl::_CanUseAdvParsing(this)
    || (unsigned int)SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)this + 6), v10, 671088640) )
  {
    goto LABEL_11;
  }
  if ( a3 )
    *a3 = 1;
  v11 = 0LL;
  v19 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v17 = 64;
    v18 = 0;
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
      (__int64 *)&v19,
      &v18,
      &v17);
    v11 = v19;
  }
  v12 = CShellUrl::_PidlShellExec(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 6), v8, v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  if ( v12 )
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    v13 = *((_DWORD *)this + 26) | 0x10u;
    v14 = *((_QWORD *)this + 6);
    v15 = *(_QWORD *)a2;
    if ( v14 )
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, __int64, __int64))(v15 + 64))(
                             a2,
                             v14,
                             v13);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, _QWORD, __int64))(v15 + 56))(
                             a2,
                             *((_QWORD *)this + 2),
                             v13);
  }
  return v12;
}
