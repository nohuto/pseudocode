/*
 * XREFs of ?AddRef@CControlCenterExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CControlCenterExperienceManager@@W7EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WCI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WDA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WDI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WEA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WEI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WFA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CControlCenterExperienceManager::AddRef(CControlCenterExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 12);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return 0x7FFFFFFF;
    }
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v1 + 1, v1);
    if ( v4 == v1 )
    {
      return v3;
    }
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
