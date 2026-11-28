/*
 * XREFs of ?_CheckLicense@CServiceModule@@IEAAXH@Z @ 0x18002733C
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800241E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z @ 0x18002A908 (-_StopOobeProcesses@CServiceModule@@IEAAXK@Z.c)
 * Callees:
 *     ?LicenseCheck@@YAHXZ @ 0x180003208 (-LicenseCheck@@YAHXZ.c)
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x18000F7A0 (-Path@CPenProcessInfo@@QEBAPEBGXZ.c)
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180014BB0 (-PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180027CE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall CServiceModule::_CheckLicense(CServiceModule *this, unsigned int a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // r8
  char *v7; // rax
  struct _GUID *v8; // r8
  const struct _GUID *v9; // rcx
  __int64 v10; // r8
  const struct _GUID *v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ecx
  unsigned int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  if ( a2 )
  {
    v6 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
    if ( v6 )
      PrivateTraceEvent((const struct _GUID *)this, 1557, v6, 1);
    v7 = CPenProcessInfo::Path(*((CPenProcessInfo **)this + 72));
    v8 = WPP_GLOBAL_Control;
    v9 = 0LL;
    if ( v7 )
      v9 = (const struct _GUID *)v4;
    v4 = (unsigned int)v9;
    if ( *(_QWORD *)WPP_GLOBAL_Control[3].Data4 )
    {
      PrivateTraceEvent(v9, 1557, *(_QWORD *)WPP_GLOBAL_Control[3].Data4, 2);
      v8 = WPP_GLOBAL_Control;
    }
    if ( v4 )
    {
      v10 = *(_QWORD *)v8[3].Data4;
      if ( v10 )
        PrivateTraceEvent(v9, 1556, v10, 1);
      v4 = LicenseCheck();
      v12 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
      if ( v12 )
        PrivateTraceEvent(v11, 1556, v12, 2);
    }
  }
  v13 = *((_DWORD *)this + 23) | 0x80;
  if ( !v4 )
    v13 = *((_DWORD *)this + 23) & 0xFFFFFF7F;
  v14 = *((_DWORD *)this + 24);
  *((_DWORD *)this + 23) = v13;
  if ( (v13 & 0xFFFFFE30) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB7,
      (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\tpcquery\\tpcquery.cpp",
      a4);
  if ( v14 > 0xFFFF )
    v14 = 0xFFFF;
  CTabTipProcessInfo::EnableDisableSettings((v14 << 16) | v13 & 0x1CF);
}
