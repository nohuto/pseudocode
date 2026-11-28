/*
 * XREFs of ?GetCallingProcessPackageFamilyName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1802BA130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CFilePickerController::GetCallingProcessPackageFamilyName(const WCHAR **this, unsigned __int16 **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[25], a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x806,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
