/*
 * XREFs of DTZIEqual
 * Callers:
 *     GetCurrentTimeZoneId
 * Callees:
 *     <none>
 */

bool __fastcall DTZIEqual(_TIME_DYNAMIC_ZONE_INFORMATION *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r8
  WCHAR *StandardName; // r8
  int v5; // r11d
  int v6; // r10d
  WCHAR *DaylightName; // r8
  int v8; // r11d
  int v9; // r10d
  WCHAR *TimeZoneKeyName; // rcx
  __int64 v11; // r9
  int v12; // r8d
  int v13; // edx

  if ( a1->Bias != *(_DWORD *)a2
    || a1->StandardBias != *(_DWORD *)(a2 + 84)
    || a1->DaylightBias != *(_DWORD *)(a2 + 168)
    || a1->DynamicDaylightTimeDisabled != *(_BYTE *)(a2 + 428) )
  {
    return 0;
  }
  v2 = *(_QWORD *)&a1->StandardDate.wYear - *(_QWORD *)(a2 + 68);
  if ( !v2 )
  {
    v2 = *(_QWORD *)&a1->StandardDate.wHour - *(_QWORD *)(a2 + 76);
  }
  if ( v2 )
  {
    return 0;
  }
  v3 = *(_QWORD *)&a1->DaylightDate.wYear - *(_QWORD *)(a2 + 152);
  if ( !v3 )
  {
    v3 = *(_QWORD *)&a1->DaylightDate.wHour - *(_QWORD *)(a2 + 160);
  }
  if ( v3 )
  {
    return 0;
  }
  StandardName = a1->StandardName;
  do
  {
    v5 = *(WCHAR *)((char *)StandardName + a2 - (_QWORD)a1);
    v6 = *StandardName - v5;
    if ( v6 )
    {
      break;
    }
    ++StandardName;
  }
  while ( v5 );
  if ( v6 )
  {
    return 0;
  }
  DaylightName = a1->DaylightName;
  do
  {
    v8 = *(WCHAR *)((char *)DaylightName + a2 - (_QWORD)a1);
    v9 = *DaylightName - v8;
    if ( v9 )
    {
      break;
    }
    ++DaylightName;
  }
  while ( v8 );
  if ( v9 )
  {
    return 0;
  }
  TimeZoneKeyName = a1->TimeZoneKeyName;
  v11 = a2 + 172 - (_QWORD)TimeZoneKeyName;
  do
  {
    v12 = *(WCHAR *)((char *)TimeZoneKeyName + v11);
    v13 = *TimeZoneKeyName - v12;
    if ( v13 )
    {
      break;
    }
    ++TimeZoneKeyName;
  }
  while ( v12 );
  return v13 == 0;
}
