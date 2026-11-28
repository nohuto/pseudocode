/*
 * XREFs of GetRealDisplayName @ 0x18053232C
 * Callers:
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18052EB30 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18052EB80 (-GetTitle@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     CreateLibraryFromLocationAsync @ 0x180534494 (CreateLibraryFromLocationAsync.c)
 * Callees:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180137494 (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetRealDisplayName(struct IShellItem *a1, _QWORD *a2)
{
  int RealLocation; // ebx
  struct IShellItem *v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  RealLocation = GetRealLocation(a1, &v5);
  if ( RealLocation >= 0 )
  {
    RealLocation = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, _QWORD *))v5->lpVtbl->GetDisplayName)(
                     v5,
                     0LL,
                     a2);
    ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)RealLocation;
}
