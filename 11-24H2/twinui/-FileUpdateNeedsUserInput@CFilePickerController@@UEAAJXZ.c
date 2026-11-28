/*
 * XREFs of ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x1802BA830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x1802B2108 (-_RegisterForPLMNotifications@CPickerController@@IEAAJXZ.c)
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x1802BE694 (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::FileUpdateNeedsUserInput(CFilePickerController *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *((_WORD *)this + 164) = 257;
  CPickerController::_RegisterForPLMNotifications((CFilePickerController *)((char *)this + 48));
  v9 = 0LL;
  v2 = *((_QWORD *)this + 135);
  v3 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v4 = v3(v2, &GUID_000214e3_0000_0000_c000_000000000046, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 80LL))(v9);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = CFilePickerController::ShowCFD(this);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 1138LL;
    }
    else
    {
      v6 = 1136LL;
    }
  }
  else
  {
    v6 = 1135LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v5;
}
