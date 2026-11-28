/*
 * XREFs of ?v_GetCurrentFilterIndex@CFilePickerController@@EEAAJPEAH@Z @ 0x1802BFFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePickerController::v_GetCurrentFilterIndex(CFilePickerController *this, int *a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = *((_QWORD *)this + 121);
  v8 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 48LL))(v3, &v8);
  if ( v4 >= 0 )
  {
    if ( v8 )
    {
      *a2 = v8 - 1;
      return 0LL;
    }
    v4 = -2147467259;
    v5 = 1816LL;
  }
  else
  {
    v5 = 1806LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
