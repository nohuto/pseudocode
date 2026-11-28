/*
 * XREFs of ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x1800198E0
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180133160 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180190034 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180133294 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSFolderViewCB::OnGetFolderType(CFSFolderViewCB *this, __int64 a2, struct _GUID *a3)
{
  struct _GUID v5; // xmm0
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct _GUID v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v19; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( a3 )
    *a3 = FOLDERTYPEID_Invalid;
  if ( *((_DWORD *)this + 24) )
    goto LABEL_4;
  v18[0] = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 11);
  v8 = **v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  v9 = v8(v7, &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48, v18);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB5,
      (unsigned int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)v9,
      v17.Data1);
    v15 = v18[0];
    if ( v18[0] )
    {
      v18[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v10;
  }
  v19 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v18[0] + 24LL))(v18[0], &v19);
  v10 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (unsigned int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)v11,
      v17.Data1);
    v16 = v18[0];
    if ( v18[0] )
    {
      v18[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return v10;
  }
  *((_DWORD *)this + 24) = 1;
  v17 = v19;
  CFSFolderViewCB::CommitFolderType(this, &v17);
  v12 = (__int64 *)*((_QWORD *)this + 11);
  v13 = *v12;
  v17 = v19;
  (*(void (__fastcall **)(__int64 *, struct _GUID *))(v13 + 160))(v12, &v17);
  v14 = v18[0];
  if ( v18[0] )
  {
    v18[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
LABEL_4:
  v5 = *(struct _GUID *)(*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 11) + 168LL))(
                          *((_QWORD *)this + 11),
                          &v17);
  if ( a3 )
    *a3 = v5;
  return 0LL;
}
