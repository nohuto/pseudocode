/*
 * XREFs of ?SetExclusions@CLight@@QEAAJAEBV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AppendExclusions@CLight@@QEAAJAEBV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 *     ?RemoveLight@CVisual@@QEAAXPEAVCLight@@W4LightBehavior@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CLight::SetExclusions(__int64 a1, _QWORD *a2)
{
  _QWORD **v2; // rsi
  _QWORD **i; // rdi
  __int64 v6; // rax
  int appended; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD ***)(a1 + 216);
  for ( i = *(_QWORD ***)(a1 + 208); i != v2; ++i )
  {
    CVisual::RemoveLight(*i, a1, 1);
  }
  v6 = *(_QWORD *)(a1 + 208);
  if ( v6 != *(_QWORD *)(a1 + 216) )
  {
    *(_QWORD *)(a1 + 216) = v6;
  }
  appended = CLight::AppendExclusions(a1, a2);
  v8 = appended;
  if ( appended >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    82LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\light.cpp",
    (const char *)(unsigned int)appended);
  return v8;
}
