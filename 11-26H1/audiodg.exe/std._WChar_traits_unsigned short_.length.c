/*
 * XREFs of ?length@?$_WChar_traits@G@std@@SA_KPEBG@Z
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?GetEndpointNotificationHandler@CAPOProcessingHost@@AEAAJPEAUIMMDevice@@PEAPEAVCAPOEndpointNotificationsHandler@@@Z
 *     ?GetEnvironmentStateChangedNotificationHandler@CAPOProcessingHost@@AEAAJPEBGPEAPEAVCAPOEnvironmentStateChangedNotificationsHandler@@@Z
 *     ?OnPropertyValueChanged@CAPOProcessingHost@@UEAAJPEBGU_tagpropertykey@@@Z
 *     ?RuntimeClassInitialize@CAudioSystemEffectsPropertyChangeNotificationsHandler@@QEAAJPEBGU_GUID@@PEAUIMMDevice@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_WChar_traits<unsigned short>::length(__int64 a1)
{
  __int64 result; // rax

  result = -1LL;
  do
  {
    ++result;
  }
  while ( *(_WORD *)(a1 + 2 * result) );
  return result;
}
