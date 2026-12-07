/*
 * XREFs of ?ReadInput@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@@Z
 * Callers:
 *     RIMReadInput
 * Callees:
 *     __security_check_cookie
 */

void __fastcall InputTraceLogging::RIM::ReadInput(const struct RawInputManagerObject *a1)
{
  const struct RawInputManagerObject *v1; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+17h] BYREF
  void *v4; // [rsp+60h] [rbp+27h]
  int v5; // [rsp+68h] [rbp+2Fh]
  int v6; // [rsp+6Ch] [rbp+33h]
  const struct RawInputManagerObject **v7; // [rsp+70h] [rbp+37h]
  int v8; // [rsp+78h] [rbp+3Fh]
  int v9; // [rsp+7Ch] [rbp+43h]

  if ( (unsigned int)dword_1402ACF00 > 4
    && (qword_1402ACF10 & 0x100) != 0
    && (qword_1402ACF18 & 0x100) == qword_1402ACF18 )
  {
    v9 = 0;
    v7 = &v1;
    v1 = a1;
    UserData.Ptr = (ULONGLONG)off_1402ACF08;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 256LL;
    v8 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1402ACF08;
    v4 = &unk_14028788C;
    UserData.Reserved = 2;
    v5 = 26;
    v6 = 1;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
