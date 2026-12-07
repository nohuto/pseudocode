/*
 * XREFs of ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z
 * Callers:
 *     ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z
 *     ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z
 *     ?SetCustomPropertyProvider@CObservableItemCollection@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndReportError<unsigned short const,5>(__int64 a1, __int64 a2)
{
  RoOriginateErrorW(2147942487LL, 4LL, a2);
  return 2147942487LL;
}
