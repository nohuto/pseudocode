/*
 * XREFs of ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18022DEB0
 * Callers:
 *     ??$?RU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@QEBA?A_PAEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@Z @ 0x18029F600 (--$-RU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@@_lambda_74a7.c)
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________ @ 0x18029FDD8 (ShareJsonResourceHelpers--GetBestEffortCategorizer_std--vector_std--basic_string_unsigned_short_.c)
 *     TryUpdateOpenWithLRU$_ResumeCoro$1 @ 0x1802AABE0 (TryUpdateOpenWithLRU$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18047EE90 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     BeginConfigurationSerialization @ 0x18059BD14 (BeginConfigurationSerialization.c)
 *     ?Evaluate@TODSolarScheduler@@UEAAJAEBU_FILETIME@@AEAUTODScheduleDecision@@@Z @ 0x18059BF20 (-Evaluate@TODSolarScheduler@@UEAAJAEBU_FILETIME@@AEAUTODScheduleDecision@@@Z.c)
 *     ?SerializeConfiguration@TODSolarScheduler@@UEBAJAEAV?$vector@GV?$allocator@G@std@@@std@@@Z @ 0x18059C760 (-SerializeConfiguration@TODSolarScheduler@@UEBAJAEAV-$vector@GV-$allocator@G@std@@@std@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::operator std::basic_string_view<unsigned short>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax

  v2 = a1;
  if ( a1[3] > 7uLL )
    v2 = (_QWORD *)*a1;
  *a2 = v2;
  a2[1] = a1[2];
  return a2;
}
