/*
 * XREFs of ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x1803890D8
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x180389940 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4E4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CreateMarshaledInterface<IShellItem>(__int64 *a1, struct IUnknown *a2)
{
  _QWORD *v4; // rax

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[1] = 0LL;
    *v4 = &CRefCountedObject<CMarshalInterfaceOnce<IShellItem>>::`vftable';
    *((_DWORD *)v4 + 4) = 0;
  }
  *a1 = (__int64)v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  if ( *a1
    && (int)CMarshaledInterface::Marshal((__int64 *)(*a1 + 8), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 1) < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
  }
  return a1;
}
