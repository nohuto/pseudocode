/*
 * XREFs of ?IsTrustedPublisher@ProtocolLauncher@Utils@@CA_NAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?ValidateTrusted@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@$$QEAV34@V?$tip_test@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 */

char __fastcall Utils::ProtocolLauncher::IsTrustedPublisher(__int64 a1)
{
  void **i; // r11
  unsigned __int16 *v3; // r8
  unsigned __int64 v4; // r9
  int v5; // eax
  __int64 v6; // r11

  for ( i = (void **)off_18077C9D8; i != &StartupNotification::`vftable'; i = (void **)(v6 + 8) )
  {
    v3 = (unsigned __int16 *)*i;
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( v3[v4] );
    LOBYTE(v5) = std::_Traits_compare<std::char_traits<unsigned short>>(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), v3, v4);
    if ( !v5 )
    {
      return 1;
    }
  }
  return 0;
}
