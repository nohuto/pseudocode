/*
 * XREFs of ?GetState@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804D16D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ @ 0x1804D3928 (-_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCopyAsPathMenu::GetState(
        CCopyAsPathMenu *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v4; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v9; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  *a4 = 1;
  if ( a2 )
  {
    if ( !CCopyAsPathMenu::_IsNavigatedToRecycleBin((CCopyAsPathMenu *)((char *)this - 32)) )
    {
      lpVtbl = a2->lpVtbl;
      v9 = 0;
      v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, __int64, int *))lpVtbl->GetAttributes)(
             a2,
             1LL,
             0x40000000LL,
             &v9);
      if ( v4 >= 0 && (v9 & 0x40000000) != 0 )
        *a4 = 0;
    }
  }
  return (unsigned int)v4;
}
