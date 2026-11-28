/*
 * XREFs of ?ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x1802BD950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18004B770 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x1800A5780 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::ProvideSaveFile(
        CFilePickerController *this,
        struct IShellItem *a2,
        struct IBindCtx *a3)
{
  _QWORD *v6; // rbx
  __int64 *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, HWND *); // rdi
  __int64 (__fastcall *v12)(_QWORD, GUID *, HWND *); // rbx
  int v13; // eax
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND phwnd; // [rsp+30h] [rbp+8h] BYREF

  v6 = (_QWORD *)((char *)this + 184);
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 23, (__int64)a2);
  if ( !*v6 )
  {
    phwnd = 0LL;
    v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 127);
    v12 = **v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phwnd);
    v13 = v12(v11, &GUID_00000116_0000_0000_c000_000000000046, &phwnd);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(HWND, __int64))(*(_QWORD *)phwnd + 104LL))(phwnd, 1LL);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x43F,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phwnd);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43E,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phwnd);
    return v9;
  }
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 35, (__int64)a2);
  if ( a3 )
  {
    phwnd = (HWND)((char *)this + 1048);
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((__int64 **)&phwnd);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    if ( RoGetAgileReference(
           AGILEREFERENCE_DEFAULT,
           &GUID_0000000e_0000_0000_c000_000000000046,
           a3,
           (IAgileReference **)v7) >= 0 )
    {
      phwnd = 0LL;
      if ( IUnknown_GetWindow(*((IUnknown **)this + 127), &phwnd) >= 0 )
        SendMessageW(phwnd, 0x111u, 1uLL, 0LL);
    }
    return 0LL;
  }
  v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 144LL))((char *)this + 48);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x437,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  return 0LL;
}
