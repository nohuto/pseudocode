/*
 * XREFs of ?GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PEBUSORTCOLUMN@@PEAPEAU2@@Z @ 0x18009A0A0
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802B9A20 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::GetFilteredAndSortedAppExtensionList(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v8; // r15
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD **); // rbx
  int v11; // ebx
  int v12; // ecx
  __int64 v13; // rcx

  v8 = a5;
  *a5 = 0LL;
  a5 = 0LL;
  v9 = a1 - 104;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)(a1 - 104) + 256LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v11 = v10(v9, a3, &a5);
  if ( v11 >= 0 )
  {
    v12 = 50;
    if ( a3 != 1 )
      v12 = 1000;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, bool, int, _QWORD, _QWORD *))(*(_QWORD *)a2 + 24LL))(
            a2,
            a5,
            a4,
            a4 != 0,
            v12,
            0LL,
            v8);
  }
  v13 = (__int64)a5;
  if ( a5 )
  {
    a5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}
