/*
 * XREFs of ?Create@CMit@@SAJPEAVCComposition@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CInputManager@@UEAAJXZ
 * Callees:
 *     ?Create@CGlobalMit@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CMit::Create(struct CComposition *a1, struct CMit **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CGlobalMit *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = CGlobalMit::Create(a1, (wil::details ***)&v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a2 = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      19LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\globalmit.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
