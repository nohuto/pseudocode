/*
 * XREFs of ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18013ABF0
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180139D64 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026CF30 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3333333333333@Z @ 0x180005F9C (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$.c)
 */

void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rcx
  bool v5; // [rsp+98h] [rbp+47h] BYREF
  bool v6; // [rsp+99h] [rbp+48h] BYREF
  bool v7; // [rsp+9Ah] [rbp+49h] BYREF
  bool v8; // [rsp+9Bh] [rbp+4Ah] BYREF
  bool v9; // [rsp+9Ch] [rbp+4Bh] BYREF
  bool v10; // [rsp+9Dh] [rbp+4Ch] BYREF
  bool v11; // [rsp+9Eh] [rbp+4Dh] BYREF
  bool v12; // [rsp+9Fh] [rbp+4Eh] BYREF
  bool v13; // [rsp+A0h] [rbp+4Fh] BYREF
  bool v14; // [rsp+A1h] [rbp+50h] BYREF
  _BYTE v15[6]; // [rsp+A2h] [rbp+51h] BYREF
  bool v16; // [rsp+C0h] [rbp+6Fh] BYREF
  bool v17; // [rsp+C8h] [rbp+77h] BYREF
  bool v18; // [rsp+D0h] [rbp+7Fh] BYREF

  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x10004000) != 0
    && (qword_1804793D0 & 0x10004000) == qword_1804793D0 )
  {
    v4 = *(unsigned int *)a1;
    v16 = (v4 & 0x8000) != 0;
    v17 = (v4 & 0x4000) != 0;
    v18 = (v4 & 0x2000) != 0;
    v5 = (v4 & 0x1000) == 0;
    v6 = (v4 & 0x800) != 0;
    v7 = (v4 & 0x400) != 0;
    v8 = (v4 & 0x200) != 0;
    v9 = (v4 & 0x80) != 0;
    v10 = (v4 & 0x20) != 0;
    v11 = (v4 & 0x10) != 0;
    v12 = (v4 & 8) != 0;
    v13 = (v4 & 4) != 0;
    v14 = (v4 & 2) != 0;
    LOBYTE(v4) = v4 & 1;
    v15[0] = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v4,
      (__int64)&unk_18040BCAC,
      268451840LL,
      a4,
      (__int64)v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v8,
      (__int64)&v7,
      (__int64)&v6,
      (__int64)&v5,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16);
  }
}
