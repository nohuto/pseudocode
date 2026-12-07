/*
 * XREFs of ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
      v6 = 1139LL;
    }
    else
    {
      v6 = 1137LL;
    }
  }
  else
  {
    v6 = 1136LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v5;
}
