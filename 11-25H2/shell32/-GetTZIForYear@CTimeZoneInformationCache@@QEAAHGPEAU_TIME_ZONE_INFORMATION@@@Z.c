/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x18024D650
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18024D834 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ @ 0x1802511AC (-_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ.c)
 *     ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1802574BC (-_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

__int64 __fastcall CTimeZoneInformationCache::GetTZIForYear(
        RTL_SRWLOCK *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // ebx
  unsigned int v8; // eax
  RTL_SRWLOCK *v9; // rdx
  _DWORD *v10; // rdi
  unsigned int *v11; // r15
  unsigned int *v12; // r8
  RTL_SRWLOCK *v13; // r9
  RTL_SRWLOCK *v14; // rcx
  unsigned int v15; // eax
  _TIME_ZONE_INFORMATION ptzi; // [rsp+20h] [rbp-F8h] BYREF

  v3 = this + 384;
  v7 = 0;
  AcquireSRWLockShared(this + 384);
  if ( (unsigned int)CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
  ReleaseSRWLockShared(v3);
  if ( !v7 )
  {
    memset_0(&ptzi, 0, sizeof(ptzi));
    GetTimeZoneInformationForYear(a2, 0LL, &ptzi);
    AcquireSRWLockExclusive(v3);
    if ( (unsigned int)CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
    {
      v8 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
      v9 = this + 386;
      v7 = v8;
      v10 = (_DWORD *)&this[385].Ptr + 1;
      v11 = (unsigned int *)&this[386];
      v12 = (unsigned int *)&this[386].Ptr + 1;
      v13 = this + 386;
      if ( v8 )
      {
LABEL_13:
        ReleaseSRWLockExclusive(v3);
        return v7;
      }
    }
    else
    {
      v10 = (_DWORD *)&this[385].Ptr + 1;
      HIDWORD(this[385].Ptr) = 0;
      v11 = (unsigned int *)&this[386];
      LODWORD(this[386].Ptr) = 0;
      HIDWORD(this[386].Ptr) = 0;
      LODWORD(this[385].Ptr) = GetTickCount();
      v9 = this + 386;
      v12 = (unsigned int *)&this[386].Ptr + 1;
      v13 = this + 386;
    }
    LOWORD(this[6 * LODWORD(v13->Ptr)].Ptr) = a2;
    v14 = &this[6 * LODWORD(v13->Ptr)];
    HIDWORD(v14->Ptr) = ptzi.Bias;
    *(SYSTEMTIME *)&v14[1].Ptr = ptzi.StandardDate;
    LODWORD(v14[3].Ptr) = ptzi.StandardBias;
    *(SYSTEMTIME *)((char *)&v14[3].Ptr + 4) = ptzi.DaylightDate;
    HIDWORD(v14[5].Ptr) = ptzi.DaylightBias;
    if ( *v10 < 0x40u )
      ++*v10;
    v15 = *v11;
    *v12 = *v11;
    LODWORD(v9->Ptr) = ++v15;
    if ( v15 >= 0x40 )
      LODWORD(v9->Ptr) = 0;
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
    goto LABEL_13;
  }
  return v7;
}
