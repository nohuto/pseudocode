/*
 * XREFs of ?Initialize@CKst@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CKstBase@@MEAAJXZ
 *     ?InitializeMmcssTask@CKst@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CKst::Initialize(wil::details **this)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CKstBase::Initialize(this);
  if ( v2 < 0 )
  {
    v3 = 47LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kst.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = CKst::InitializeMmcssTask((CKst *)this);
  if ( v2 < 0 )
  {
    v3 = 50LL;
    goto LABEL_3;
  }
  return 0LL;
}
