/*
 * XREFs of ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180014854
 * Callers:
 *     ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x180014840 (-EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180024A74 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?AddUserAgentString@@YAJK@Z @ 0x180010E30 (-AddUserAgentString@@YAJK@Z.c)
 *     ?RemoveUserAgentString@@YAJK@Z @ 0x180014938 (-RemoveUserAgentString@@YAJK@Z.c)
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180014BB0 (-PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 */

void __fastcall CTabTipProcessInfo::_AddRemoveUserAgentStringKey(int a1)
{
  struct _GUID *v2; // rcx
  unsigned __int64 v3; // r8
  const struct _GUID *v4; // rcx
  struct _GUID *v5; // rax
  unsigned __int64 v6; // r8

  v2 = WPP_GLOBAL_Control;
  v3 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v3 )
  {
    PrivateTraceEvent(WPP_GLOBAL_Control, 0x617u, v3, 1u);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (struct _GUID *)&WPP_GLOBAL_Control && (v2[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v2[1].Data1,
      22LL,
      &WPP_3d795717020432ba380685b8f8c58ff8_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_AddRemoveUserAgentStringKey");
  if ( a1 )
  {
    AddUserAgentString(0);
    AddUserAgentString(512);
  }
  else
  {
    RemoveUserAgentString(0);
    RemoveUserAgentString(0x200u);
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      23LL,
      &WPP_3d795717020432ba380685b8f8c58ff8_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_AddRemoveUserAgentStringKey");
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)v5[3].Data4;
  if ( v6 )
    PrivateTraceEvent(v4, 0x617u, v6, 2u);
}
