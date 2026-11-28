/*
 * XREFs of ?GetSaveResult@CFilePickerController@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1802BB0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePickerController::GetSaveResult(CFilePickerController *this, struct IShellItem **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IShellItem **); // rcx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 35);
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 1046LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = (**v2)(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
  if ( v3 < 0 )
  {
    v4 = 1047LL;
    goto LABEL_3;
  }
  return 0LL;
}
