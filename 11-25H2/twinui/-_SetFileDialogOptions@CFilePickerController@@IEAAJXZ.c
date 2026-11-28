/*
 * XREFs of ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x1800A978C
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1802BF640 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9918 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::_SetFileDialogOptions(CFilePickerController *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rax
  int v13; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v15; // [rsp+40h] [rbp+20h] BYREF
  unsigned int v16; // [rsp+48h] [rbp+28h] BYREF
  __int64 v17; // [rsp+50h] [rbp+30h] BYREF

  v2 = (_QWORD *)((char *)this + 1016);
  v3 = *((_QWORD *)this + 127);
  if ( !v3 )
    return 0LL;
  v15 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 80LL))(v3, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x596,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v17 = 0LL;
  v7 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(v2, &v17);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1432LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    return v5;
  }
  v16 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 40LL))(v17, &v16);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59A,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v9);
    v10 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v5;
  }
  v11 = v15 | 0x80000040;
  v15 |= 0x80000040;
  v16 |= 0x8000u;
  v12 = *((_QWORD *)this + 38);
  if ( (*(_BYTE *)(v12 + 12) & 0x10) != 0 )
  {
    v13 = v11 | 0x200020;
LABEL_17:
    v15 = v13;
    goto LABEL_18;
  }
  if ( (*(_BYTE *)(v12 + 12) & 2) != 0 )
  {
    v13 = v11 | 0x200;
    goto LABEL_17;
  }
  if ( *(_DWORD *)v12 == 1 )
  {
    v13 = v11 | 4;
    goto LABEL_17;
  }
LABEL_18:
  v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 72LL))(*v2);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1458LL;
    goto LABEL_22;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, v16);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1459LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return 0LL;
}
