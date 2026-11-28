/*
 * XREFs of ?AddRef@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAKXZ @ 0x180057B70
 * Callers:
 *     ?AddRef@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@W7EAAKXZ @ 0x18006B740 (-AddRef@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@W7EAAKXZ.c)
 *     ?AddRef@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAKXZ @ 0x18006B750 (-AddRef@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x18006B760 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?AddRef@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAKXZ @ 0x18006B770 (-AddRef@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x18006B780 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800348F0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderProviderList::AddRef(
        SystemSettings::WindowsDefender::DefenderProviderList *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 10);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
