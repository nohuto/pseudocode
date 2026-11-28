/*
 * XREFs of ?Clear@CPickerParameters@@QEAAXXZ @ 0x1802B51D8
 * Callers:
 *     ??1CFilePicker@@UEAA@XZ @ 0x1802B4384 (--1CFilePicker@@UEAA@XZ.c)
 *     ??1CPickerParameters@@QEAA@XZ @ 0x1802B43F4 (--1CPickerParameters@@QEAA@XZ.c)
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1802B46C0 (--R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerIn.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1801340B4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPickerParameters::Clear(CPickerParameters *this)
{
  __int64 v2; // rcx
  HSTRING v3; // rcx
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  HSTRING v7; // rcx
  HSTRING v8; // rcx
  HSTRING v9; // rcx

  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  SafeRelease<IShellItemArray>((__int64 *)this + 11);
  v2 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellItemArray>((__int64 *)this + 12);
  WindowsDeleteString(*((HSTRING *)this + 18));
  v3 = (HSTRING)*((_QWORD *)this + 19);
  *((_QWORD *)this + 18) = 0LL;
  WindowsDeleteString(v3);
  v4 = (HSTRING)*((_QWORD *)this + 20);
  *((_QWORD *)this + 19) = 0LL;
  WindowsDeleteString(v4);
  v5 = (HSTRING)*((_QWORD *)this + 21);
  *((_QWORD *)this + 20) = 0LL;
  WindowsDeleteString(v5);
  v6 = (HSTRING)*((_QWORD *)this + 22);
  *((_QWORD *)this + 21) = 0LL;
  WindowsDeleteString(v6);
  v7 = (HSTRING)*((_QWORD *)this + 15);
  *((_QWORD *)this + 22) = 0LL;
  WindowsDeleteString(v7);
  v8 = (HSTRING)*((_QWORD *)this + 16);
  *((_QWORD *)this + 15) = 0LL;
  WindowsDeleteString(v8);
  v9 = (HSTRING)*((_QWORD *)this + 17);
  *((_QWORD *)this + 16) = 0LL;
  WindowsDeleteString(v9);
  *((_QWORD *)this + 17) = 0LL;
}
