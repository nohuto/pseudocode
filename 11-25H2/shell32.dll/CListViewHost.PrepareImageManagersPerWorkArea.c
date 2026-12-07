/*
 * XREFs of ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::PrepareImageManagersPerWorkArea(CListViewHost *this)
{
  int WorkAreasWithDPI; // ebx
  void *v3; // rcx
  void *v4; // rcx
  void *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  void *v12; // rcx
  unsigned __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v15; // [rsp+30h] [rbp-30h] BYREF
  char v16; // [rsp+38h] [rbp-28h]
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v13 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v15 = 0LL;
  v16 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v13, &v15);
  if ( v16 )
  {
    v3 = *p_lpMem;
    *p_lpMem = v15;
    if ( v3 )
    {
      CZeroInitNew::operator delete(v3);
    }
  }
  if ( WorkAreasWithDPI < 0 )
  {
    if ( WorkAreasWithDPI == -2147024875 )
    {
      v4 = lpMem;
      lpMem = 0LL;
      if ( v4 )
      {
        CZeroInitNew::operator delete(v4);
      }
      return 2147942421LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4478LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)WorkAreasWithDPI);
    goto LABEL_10;
  }
  v18 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 117);
  v8 = **v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v9 = v8(v7, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v18);
  WorkAreasWithDPI = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4483LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_10:
    v6 = lpMem;
    lpMem = 0LL;
    if ( v6 )
    {
      CZeroInitNew::operator delete(v6);
    }
    return (unsigned int)WorkAreasWithDPI;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, (unsigned int)v13);
  WorkAreasWithDPI = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4484LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v10);
    v11 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v12 = lpMem;
  lpMem = 0LL;
  if ( v12 )
  {
    CZeroInitNew::operator delete(v12);
  }
  return 0LL;
}
