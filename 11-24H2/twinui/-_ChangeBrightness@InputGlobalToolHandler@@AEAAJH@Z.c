/*
 * XREFs of ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x180247F94
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180246BD8 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x180247444 (-SetBrightness@CBacklightController@@QEAAJE@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_ChangeBrightness(InputGlobalToolHandler *this, int a2)
{
  unsigned __int8 *v2; // rcx
  int v3; // r8d
  unsigned __int8 v4; // dl
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x171,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x80070057LL,
      v8);
  v2 = (unsigned __int8 *)*((_QWORD *)this + 2);
  if ( !v2 )
    return 0LL;
  v3 = 5 * a2 + v2[1];
  if ( v3 >= 100 )
    v3 = 100;
  v4 = v3;
  if ( v3 <= 0 )
    v4 = 0;
  v5 = CBacklightController::SetBrightness((CBacklightController *)v2, v4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17E,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
