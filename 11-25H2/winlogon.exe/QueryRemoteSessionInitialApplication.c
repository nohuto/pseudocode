/*
 * XREFs of ?QueryRemoteSessionInitialApplication@@YA?AW4_INITIAL_APP_QUERY_RESULT@@XZ
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AEPEAX@Z$1?WinStationFreeMemory@@YAE0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AEPEAX@Z$1?WinStationFreeMemory@@YAE0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     IsWinStationGetInitialApplicationPresent
 *     WPP_SF_
 */

__int64 QueryRemoteSessionInitialApplication()
{
  unsigned int v0; // edi
  WPP_TRACE_CONTROL_BLOCK *v1; // rcx
  unsigned __int16 v2; // dx
  __int64 *v3; // rbx
  __int64 *v4; // rax
  char v6; // [rsp+50h] [rbp+20h] BYREF
  char v7; // [rsp+58h] [rbp+28h] BYREF
  _WORD *v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v0 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v6 = 0;
  v7 = 0;
  if ( IsWinStationGetInitialApplicationPresent() )
  {
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v9);
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((__int64 *)&v8);
    if ( (unsigned __int8)WinStationGetInitialApplication(
                            0xFFFFFFFFLL,
                            (__int64)v4,
                            (__int64)v3,
                            (__int64)&v6,
                            (__int64)&v7) )
    {
      if ( !v8 || !*v8 || (v0 = 2, !v6) )
      {
        v0 = 1;
      }
    }
    else
    {
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v2 = 12;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v2 = 11;
LABEL_11:
      WPP_SF_(v1->Logger, v2, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v9);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((__int64 *)&v8);
  return v0;
}
