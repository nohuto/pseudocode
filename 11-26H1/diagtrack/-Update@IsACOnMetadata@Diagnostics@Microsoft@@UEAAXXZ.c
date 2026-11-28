/*
 * XREFs of ?Update@IsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180161E50
 * Callers:
 *     ??$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsACOnMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A75C4 (--$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VIsACOnMetadata.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::IsACOnMetadata::Update(Microsoft::Diagnostics::IsACOnMetadata *this)
{
  BOOL v2; // eax
  BYTE ACLineStatus; // dl
  BYTE v4; // [rsp+30h] [rbp-9h] BYREF
  unsigned int v5; // [rsp+34h] [rbp-5h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-1h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+48h] [rbp+Fh] BYREF
  void *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v9; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+64h] [rbp+2Bh]
  void *v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+74h] [rbp+3Bh]
  BYTE *v14; // [rsp+78h] [rbp+3Fh]
  __int64 v15; // [rsp+80h] [rbp+47h]

  *(_QWORD *)&SystemPowerStatus.ACLineStatus = 0LL;
  SystemPowerStatus.BatteryFullLifeTime = 0;
  v2 = GetSystemPowerStatus(&SystemPowerStatus);
  ACLineStatus = SystemPowerStatus.ACLineStatus;
  if ( !v2 )
    ACLineStatus = 127;
  *((_BYTE *)this + 16) = ACLineStatus;
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x402) != 0
    && (qword_1804793D0 & 0x402) == qword_1804793D0 )
  {
    v4 = ACLineStatus;
    v14 = &v4;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1804793C0;
    v15 = 1LL;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v9 = *(unsigned __int16 *)off_1804793C0;
    v11 = &unk_180411F78;
    v13 = 1;
    v10 = 2;
    v12 = 33;
    v5 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
