/*
 * XREFs of ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x18027C468
 * Callers:
 *     _ConvertTimeHelper @ 0x18027C6F4 (_ConvertTimeHelper.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180055E38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18027BEF0 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 */

__int64 __fastcall _ConvertTimeZone(_SYSTEMTIME *a1, __int16 a2, __int16 a3)
{
  unsigned int v6; // ebx
  CTimeZoneInformationCache_InitOnDemand *v7; // rcx
  int v8; // ebp
  int v9; // esi
  struct _TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v11; // eax
  struct _TIME_ZONE_INFORMATION *v12; // rax
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-D8h] BYREF
  struct _TIME_ZONE_INFORMATION v15; // [rsp+30h] [rbp-C8h] BYREF

  v6 = 0;
  memset_0(&v15, 0, sizeof(v15));
  v8 = a2 & 0xFF00;
  v9 = a3 & 0xFF00;
  if ( v8 == 256 )
  {
    if ( v9 != 512 )
      return v6;
    UniversalTime = *a1;
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(v7, UniversalTime.wYear, &v15);
    v11 = SystemTimeToTzSpecificLocalTime(TZIForYear, &UniversalTime, a1);
  }
  else
  {
    if ( v8 != 512 || v9 != 256 )
      return v6;
    UniversalTime = *a1;
    v12 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(v7, UniversalTime.wYear, &v15);
    v11 = TzSpecificLocalTimeToSystemTime(v12, &UniversalTime, a1);
  }
  if ( !v11 )
    return (unsigned int)ResultFromKnownLastError();
  return v6;
}
