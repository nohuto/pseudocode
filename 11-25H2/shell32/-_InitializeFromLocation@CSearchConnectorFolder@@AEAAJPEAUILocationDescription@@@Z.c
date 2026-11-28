/*
 * XREFs of ?_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z @ 0x18052DDF0
 * Callers:
 *     ?Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18052DCC0 (-Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WrapLocationWithLibraryDescription @ 0x1805452DC (WrapLocationWithLibraryDescription.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchConnectorFolder::_InitializeFromLocation(
        CSearchConnectorFolder *this,
        struct ILocationDescription *a2)
{
  HRESULT Interface; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF

  ppbc = 0LL;
  Interface = CreateBindCtx(0, &ppbc);
  if ( Interface >= 0 )
  {
    v8 = 0LL;
    Interface = WrapLocationWithLibraryDescription(a2, &v8);
    if ( Interface >= 0 )
    {
      Interface = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                    ppbc,
                    L"InitWithSubLocationLibraryDescription",
                    v8);
      if ( Interface >= 0 )
      {
        v7 = 0LL;
        Interface = SHWeakQueryInterface(
                      ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
                      *((_QWORD *)this + 6),
                      &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf);
        if ( Interface >= 0 )
        {
          Interface = (*(__int64 (__fastcall **)(__int64, LPBC, _QWORD, _QWORD))(*(_QWORD *)v7 + 48LL))(
                        v7,
                        ppbc,
                        *((_QWORD *)this + 7),
                        0LL);
          SHWeakReleaseInterface(((unsigned __int64)this + 32) & -(__int64)(this != 0LL), &v7);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)Interface;
}
