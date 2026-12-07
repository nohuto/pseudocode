/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CSoftLandingExperienceManager@@W7EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WCI@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WDI@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(CSoftLandingExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 10);
  while ( 1 )
  {
    if ( v1 < 0 )
    {
      return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                             (Microsoft::WRL::Details *)(2 * v1 + 16),
                             (volatile int *)((unsigned __int64)v1 >> 63));
    }
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      break;
    }
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v1 + 1, v1);
    if ( v4 == v1 )
    {
      return v3;
    }
  }
  return 0x7FFFFFFF;
}
