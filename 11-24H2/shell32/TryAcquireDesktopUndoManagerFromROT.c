/*
 * XREFs of TryAcquireDesktopUndoManagerFromROT @ 0x1803032E4
 * Callers:
 *     SHGetThreadUndoManager @ 0x18003CA60 (SHGetThreadUndoManager.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TryAcquireDesktopUndoManagerFromROT(_QWORD *a1)
{
  HRESULT RunningObjectTable; // eax
  int v3; // ebx
  HRESULT v4; // eax
  struct IRunningObjectTableVtbl *lpVtbl; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+20h] [rbp-20h] BYREF
  LPMONIKER ppmk; // [rsp+28h] [rbp-18h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *a1 = 0LL;
  pprot = 0LL;
  RunningObjectTable = GetRunningObjectTable(0, &pprot);
  v3 = RunningObjectTable;
  if ( RunningObjectTable >= 0 )
  {
    ppmk = 0LL;
    v4 = CreateClassMoniker(&CLSID_DesktopUndoManager, &ppmk);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      lpVtbl = pprot->lpVtbl;
      v7 = 0LL;
      v3 = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, _QWORD))lpVtbl->GetObjectA)(pprot, ppmk, &v7);
      if ( v3 >= 0 )
        v3 = (**v7)(v7, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, a1);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F9,
        (int)"shell\\shell32\\undomgr.cpp",
        (const char *)(unsigned int)v4);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppmk);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F6,
      (int)"shell\\shell32\\undomgr.cpp",
      (const char *)(unsigned int)RunningObjectTable);
  }
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&pprot);
  return (unsigned int)v3;
}
