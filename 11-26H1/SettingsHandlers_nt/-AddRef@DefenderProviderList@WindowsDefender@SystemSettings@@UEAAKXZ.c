/*
 * XREFs of ?AddRef@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAKXZ @ 0x1800208E0
 * Callers:
 *     ?AddRef@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@W7EAAKXZ @ 0x180020930 (-AddRef@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@W7EAAKXZ.c)
 *     ?AddRef@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAKXZ @ 0x180020940 (-AddRef@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180020950 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?AddRef@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAKXZ @ 0x180020960 (-AddRef@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180020970 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180023048 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderProviderList::AddRef(
        SystemSettings::WindowsDefender::DefenderProviderList *this,
        volatile int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v2 = *((_QWORD *)this + 10);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
    {
      LODWORD(a2) = 0x7FFFFFFF;
      return (unsigned int)a2;
    }
    a2 = (volatile int *)(v2 + 1);
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v2 + 1, v2);
    if ( v3 == v2 )
      return (unsigned int)a2;
  }
  LODWORD(a2) = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
  return (unsigned int)a2;
}
