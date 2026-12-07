/*
 * XREFs of ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z
 */

__int64 __fastcall InputGlobalToolHandler::ResetInputDialAngleParameters(InputGlobalToolHandler *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = InputDialPlatformHelpers::SetInputDialAngleParameters(*(_DWORD *)this, *((_DWORD *)this + 1));
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_QWORD *)this + 17) = *(_QWORD *)this;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      792LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
