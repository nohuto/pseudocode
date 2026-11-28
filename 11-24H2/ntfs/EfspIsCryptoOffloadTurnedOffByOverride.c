/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride @ 0x1402858E4
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x140057290 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014C040 (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x140039288 (_tlgCreate1Sz_wchar_t.c)
 *     IsNoOffloadRegistryOverrideSet @ 0x140059C74 (IsNoOffloadRegistryOverrideSet.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

bool EfspIsCryptoOffloadTurnedOffByOverride()
{
  char v0; // bl
  unsigned __int8 *v1; // rdx
  _BYTE v3[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
  {
    if ( dword_140097F68 )
      return dword_140097F68 == 1;
    v0 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_140097F68);
    if ( v0 )
    {
      dword_140097F68 = 1;
      if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
        return v0;
      tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is set");
      v1 = (unsigned __int8 *)&unk_1400751A2;
    }
    else
    {
      dword_140097F68 = 2;
      if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
        return v0;
      tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is not set");
      v1 = (unsigned __int8 *)&unk_140075243;
    }
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, v1, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
    return v0;
  }
  return 0;
}
