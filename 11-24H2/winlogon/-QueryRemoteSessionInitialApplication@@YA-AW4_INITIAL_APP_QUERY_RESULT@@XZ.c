/*
 * XREFs of ?QueryRemoteSessionInitialApplication@@YA?AW4_INITIAL_APP_QUERY_RESULT@@XZ @ 0x140080ECC
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054040 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     IsWinStationGetInitialApplicationPresent @ 0x140068DEC (IsWinStationGetInitialApplicationPresent.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AEPEAX@Z$1?WinStationFreeMemory@@YAE0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14007E2A4 (--1-$unique_storage@U-$resource_policy@PEAGP6AEPEAX@Z$1-WinStationFreeMemory@@YAE0@ZU-$integral_.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AEPEAX@Z$1?WinStationFreeMemory@@YAE0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x140087CDC (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AEPEAX@Z$1-WinStationFreeMemory@@.c)
 */

__int64 QueryRemoteSessionInitialApplication()
{
  unsigned int v0; // edi
  CUser *v1; // rcx
  unsigned __int16 v2; // dx
  __int64 v3; // rbx
  __int64 v4; // rax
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
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v8);
    if ( (unsigned __int8)WinStationGetInitialApplication(0xFFFFFFFFLL, v4, v3, &v6, &v7) )
    {
      if ( !v8 || !*v8 || (v0 = 2, !v6) )
        v0 = 1;
    }
    else
    {
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v2 = 12;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v2 = 11;
LABEL_11:
      WPP_SF_(*((_QWORD *)v1 + 2), v2, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v9);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((__int64 *)&v8);
  return v0;
}
