/*
 * XREFs of ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18018F144
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800C8ABC (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180223DF0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3333333333333@Z @ 0x180005A30 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1)
{
  __int64 v1; // r8
  _DWORD *v2; // r9
  __int64 v3; // rcx
  bool v4; // [rsp+90h] [rbp+47h] BYREF
  bool v5; // [rsp+91h] [rbp+48h] BYREF
  bool v6; // [rsp+92h] [rbp+49h] BYREF
  bool v7; // [rsp+93h] [rbp+4Ah] BYREF
  bool v8; // [rsp+94h] [rbp+4Bh] BYREF
  bool v9; // [rsp+95h] [rbp+4Ch] BYREF
  bool v10; // [rsp+96h] [rbp+4Dh] BYREF
  bool v11; // [rsp+97h] [rbp+4Eh] BYREF
  bool v12; // [rsp+98h] [rbp+4Fh] BYREF
  bool v13; // [rsp+99h] [rbp+50h] BYREF
  _BYTE v14[6]; // [rsp+9Ah] [rbp+51h] BYREF
  bool v15; // [rsp+B8h] [rbp+6Fh] BYREF
  bool v16; // [rsp+C0h] [rbp+77h] BYREF
  bool v17; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 268451840LL) )
    {
      v3 = (unsigned int)*v2;
      v15 = (*v2 & 0x8000) != 0;
      v16 = (v3 & 0x4000) != 0;
      v17 = (v3 & 0x2000) != 0;
      v4 = (v3 & 0x1000) == 0;
      v5 = (v3 & 0x800) != 0;
      v6 = (v3 & 0x400) != 0;
      v7 = (v3 & 0x200) != 0;
      v8 = (v3 & 0x80) != 0;
      v9 = (v3 & 0x20) != 0;
      v10 = (v3 & 0x10) != 0;
      v11 = (v3 & 8) != 0;
      v12 = (v3 & 4) != 0;
      v13 = (v3 & 2) != 0;
      LOBYTE(v3) = v3 & 1;
      v14[0] = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v3,
        (__int64)&unk_1803FCB27,
        v1,
        (__int64)v2,
        (__int64)v14,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v8,
        (__int64)&v7,
        (__int64)&v6,
        (__int64)&v5,
        (__int64)&v4,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v15);
    }
  }
}
