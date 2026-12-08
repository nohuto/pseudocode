/*
 * XREFs of ?_CheckLicense@CServiceModule@@IEAAXH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z
 *     ?LicenseCheck@@YAHXZ
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 */

void __fastcall CServiceModule::_CheckLicense(CServiceModule *this, unsigned int a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  TRACEHANDLE Logger; // r8
  char *v7; // rax
  WPP_TRACE_CONTROL_BLOCK *v8; // r8
  const struct _GUID *v9; // rcx
  __int64 v10; // r8
  const struct _GUID *v11; // rcx
  TRACEHANDLE v12; // r8
  unsigned int v13; // ecx
  unsigned int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  if ( a2 )
  {
    Logger = WPP_GLOBAL_Control[1].Logger;
    if ( Logger )
    {
      PrivateTraceEvent((const struct _GUID *)this, 1557, Logger, 1);
    }
    v7 = CPenProcessInfo::Path(*((CPenProcessInfo **)this + 72));
    v8 = WPP_GLOBAL_Control;
    v9 = 0LL;
    if ( v7 )
    {
      v9 = (const struct _GUID *)v4;
    }
    v4 = (unsigned int)v9;
    if ( WPP_GLOBAL_Control[1].Logger )
    {
      PrivateTraceEvent(v9, 1557, WPP_GLOBAL_Control[1].Logger, 2);
      v8 = WPP_GLOBAL_Control;
    }
    if ( v4 )
    {
      v10 = v8[1].Logger;
      if ( v10 )
      {
        PrivateTraceEvent(v9, 1556, v10, 1);
      }
      v4 = LicenseCheck();
      v12 = WPP_GLOBAL_Control[1].Logger;
      if ( v12 )
      {
        PrivateTraceEvent(v11, 1556, v12, 2);
      }
    }
  }
  v13 = *((_DWORD *)this + 23) | 0x80;
  if ( !v4 )
  {
    v13 = *((_DWORD *)this + 23) & 0xFFFFFF7F;
  }
  v14 = *((_DWORD *)this + 24);
  *((_DWORD *)this + 23) = v13;
  if ( (v13 & 0xFFFFFE30) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      183LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\tpcquery\\tpcquery.cpp",
      a4);
  }
  if ( v14 > 0xFFFF )
  {
    v14 = 0xFFFF;
  }
  CTabTipProcessInfo::EnableDisableSettings((v14 << 16) | v13 & 0x1CF);
}
