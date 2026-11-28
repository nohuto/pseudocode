/*
 * XREFs of ?Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003BA90
 * Callers:
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A898C (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::Update(
        Microsoft::Diagnostics::TimeSinceOSInstallMetadata *this)
{
  _FILETIME v2; // rdx
  _FILETIME v3; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  void *UserData; // [rsp+50h] [rbp+17h] BYREF
  int v6; // [rsp+58h] [rbp+1Fh]
  int v7; // [rsp+5Ch] [rbp+23h]
  void *v8; // [rsp+60h] [rbp+27h]
  int v9; // [rsp+68h] [rbp+2Fh]
  int v10; // [rsp+6Ch] [rbp+33h]
  _FILETIME *v11; // [rsp+70h] [rbp+37h]
  __int64 v12; // [rsp+78h] [rbp+3Fh]

  v2 = (_FILETIME)(*(_QWORD *)&Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL() - *((_QWORD *)this + 3));
  *((_FILETIME *)this + 2) = v2;
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x402) != 0
    && (qword_1804793D0 & 0x402) == qword_1804793D0 )
  {
    v3 = v2;
    v11 = &v3;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1804793C0;
    EventDescriptor.Keyword = 1026LL;
    v12 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v6 = *(unsigned __int16 *)off_1804793C0;
    v8 = &unk_18041228B;
    v7 = 2;
    v9 = 57;
    v10 = 1;
    EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
