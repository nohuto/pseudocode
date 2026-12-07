/*
 * XREFs of ExInitializeUtcTimeZoneBias
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     ExpWriteTimeZoneBias
 *     memset_0
 *     PsGetCurrentServerSiloGlobals
 *     RtlCutoverTimeToSystemTime
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlTimeToTimeFields
 */

int __fastcall ExInitializeUtcTimeZoneBias(PLARGE_INTEGER CurrentSystemTime)
{
  int result; // eax
  _DWORD *v3; // rsi
  int v4; // r14d
  int v5; // ebx
  BOOLEAN v6; // r9
  BOOLEAN v7; // r9
  LARGE_INTEGER v8; // r8
  LARGE_INTEGER v9; // rcx
  LARGE_INTEGER v10; // r11
  LARGE_INTEGER v11; // r9
  int v12; // edx
  int v13; // eax
  int v14; // edx
  int v15; // r10d
  bool v16; // sf
  bool v17; // of
  bool v18; // cc
  LONGLONG QuadPart; // rcx
  LARGE_INTEGER SystemTime; // [rsp+28h] [rbp-E0h] BYREF
  LARGE_INTEGER TimeFields[3]; // [rsp+30h] [rbp-D8h] BYREF
  char v22[68]; // [rsp+48h] [rbp-C0h] BYREF
  TIME_FIELDS CutoverTime; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v24; // [rsp+9Ch] [rbp-6Ch]
  TIME_FIELDS v25; // [rsp+E0h] [rbp-28h] BYREF
  int v26; // [rsp+F0h] [rbp-18h]

  SystemTime.QuadPart = 0LL;
  memset(TimeFields, 0, sizeof(TimeFields));
  memset_0(v22, 0, 0x1B0uLL);
  if ( !ExpRealTimeIsUniversal )
  {
    return -1073741637;
  }
  v3 = (_DWORD *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
  result = RtlpQueryTimeZoneInformationWorker(v22, 0x1B0uLL);
  if ( result >= 0 )
  {
    v4 = *(_DWORD *)v22 + v26;
    v5 = *(_DWORD *)v22 + v24;
    RtlTimeToTimeFields(CurrentSystemTime, (PTIME_FIELDS)&TimeFields[1]);
    if ( CutoverTime.Month
      && v25.Month
      && RtlCutoverTimeToSystemTime(&CutoverTime, TimeFields, CurrentSystemTime, v6)
      && RtlCutoverTimeToSystemTime(&v25, &SystemTime, CurrentSystemTime, v7) )
    {
      v8.QuadPart = SystemTime.QuadPart + 600000000LL * v5;
      SystemTime = v8;
      v9.QuadPart = TimeFields[0].QuadPart + 600000000LL * v4;
      TimeFields[0] = v9;
      if ( v8.QuadPart >= v9.QuadPart )
      {
        v10 = v9;
        v11 = v8;
      }
      else
      {
        v10 = v8;
        v11 = v9;
      }
      v12 = 0;
      v13 = v4;
      if ( v8.QuadPart >= v9.QuadPart )
      {
        v13 = v5;
      }
      LOBYTE(v12) = v8.QuadPart < v9.QuadPart;
      v14 = v12 + 1;
      v15 = 0;
      v17 = __OFSUB__(v8.QuadPart, v9.QuadPart);
      v16 = v8.QuadPart - v9.QuadPart < 0;
      v18 = v8.QuadPart < v9.QuadPart;
      QuadPart = CurrentSystemTime->QuadPart;
      if ( !v18 )
      {
        v5 = v4;
      }
      if ( QuadPart < v10.QuadPart || QuadPart >= v11.QuadPart )
      {
        v13 = v5;
        LOBYTE(v15) = v16 == v17;
        v14 = v15 + 1;
      }
      else
      {
        v5 = v13;
      }
      v3[108] = v14;
      v3[109] = v5;
      *((_QWORD *)v3 + 55) = 600000000LL * v13;
      *(_DWORD *)(MmWriteableSharedUserData + 604) = 0;
      ExpWriteTimeZoneBias(v3 + 110);
      return 0;
    }
    else
    {
      return -1073741823;
    }
  }
  return result;
}
