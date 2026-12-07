/*
 * XREFs of TraceLoggingWriteMiracastStartSessionEntry
 * Callers:
 *     DxgkMiracastStartMiracastSession
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void TraceLoggingWriteMiracastStartSessionEntry()
{
  const GUID *v0; // r10
  _EVENT_DATA_DESCRIPTOR v1; // [rsp+30h] [rbp-48h] BYREF
  const GUID *v2; // [rsp+50h] [rbp-28h]
  int v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)dword_140169670 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_140169670, 0x400000000000LL) )
    {
      v4 = 0;
      v2 = v0;
      v3 = 16;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140169670, byte_140148B8F, v0, 0LL, 3u, &v1);
    }
  }
}
