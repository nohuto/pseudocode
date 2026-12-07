/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride
 * Callers:
 *     EfsFileControl
 *     EfsGenerateEncryptionContext
 *     EfspPostCreatePrepareAndSendFsctl
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IsNoOffloadRegistryOverrideSet
 */

bool EfspIsCryptoOffloadTurnedOffByOverride()
{
  bool v0; // bl
  unsigned __int8 *v1; // rdx
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
  {
    if ( dword_140097F68 )
    {
      return dword_140097F68 == 1;
    }
    v0 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_140097F68);
    if ( v0 )
    {
      dword_140097F68 = 1;
      if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      {
        return v0;
      }
      tlgCreate1Sz_wchar_t((__int64)v4, L"Override flag is set");
      v1 = (unsigned __int8 *)&unk_1400751A2;
    }
    else
    {
      dword_140097F68 = 2;
      if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      {
        return v0;
      }
      tlgCreate1Sz_wchar_t((__int64)v4, L"Override flag is not set");
      v1 = (unsigned __int8 *)&unk_140075243;
    }
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, v1, 0LL, 0LL, 3u, &v3);
    return v0;
  }
  return 0;
}
