/*
 * XREFs of ??$As@UIShellFolder@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellFolder@@@WRL@Microsoft@@@Details@12@@Z @ 0x18048C168
 * Callers:
 *     ?GetAttributesOf@CNetFolderUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18048C900 (-GetAttributesOf@CNetFolderUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDisplayNameOf@CNetFolderUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18048CDC0 (-GetDisplayNameOf@CNetFolderUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellFolder>::As<IShellFolder>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_000214e6_0000_0000_c000_000000000046, a2);
}
