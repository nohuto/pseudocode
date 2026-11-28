/*
 * XREFs of ?AddRef@CHostExperienceManager@@UEAAKXZ @ 0x180096070
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180095F10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExper.c)
 *     ?AddRef@CHostExperienceManager@@W7EAAKXZ @ 0x1801E98E0 (-AddRef@CHostExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CHostExperienceManager@@WBA@EAAKXZ @ 0x1801E98F0 (-AddRef@CHostExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CHostExperienceManager@@WBI@EAAKXZ @ 0x1801E9900 (-AddRef@CHostExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CHostExperienceManager@@WCA@EAAKXZ @ 0x1801E9910 (-AddRef@CHostExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CHostExperienceManager@@WCI@EAAKXZ @ 0x1801E9920 (-AddRef@CHostExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CHostExperienceManager::AddRef(CHostExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v5; // rtt

  v1 = *((_QWORD *)this + 10);
  while ( 1 )
  {
    if ( v1 < 0 )
      return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                             (Microsoft::WRL::Details *)(2 * v1 + 16),
                             (volatile int *)((unsigned __int64)v1 >> 63));
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      break;
    v3 = v1 + 1;
    v5 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v1 + 1, v1);
    if ( v5 == v1 )
      return v3;
  }
  return 0x7FFFFFFF;
}
