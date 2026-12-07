/*
 * XREFs of ?RemoveMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 * Callers:
 *     ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 * Callees:
 *     __security_check_cookie
 *     IsPointerInputClientMessage
 */

void __fastcall InputTraceLogging::Delivery::RemoveMessage(const struct tagQMSG *a1, const struct tagQ *a2)
{
  unsigned int v2; // r8d
  const struct tagQMSG *v3; // r9
  _DWORD v4[2]; // [rsp+30h] [rbp-39h] BYREF
  const struct tagQ *v5; // [rsp+38h] [rbp-31h] BYREF
  __int64 v6; // [rsp+40h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-9h] BYREF
  void *v9; // [rsp+70h] [rbp+7h]
  int v10; // [rsp+78h] [rbp+Fh]
  int v11; // [rsp+7Ch] [rbp+13h]
  __int64 *v12; // [rsp+80h] [rbp+17h]
  __int64 v13; // [rsp+88h] [rbp+1Fh]
  _DWORD *v14; // [rsp+90h] [rbp+27h]
  __int64 v15; // [rsp+98h] [rbp+2Fh]
  const struct tagQ **v16; // [rsp+A0h] [rbp+37h]
  __int64 v17; // [rsp+A8h] [rbp+3Fh]

  v2 = *((_DWORD *)a1 + 6);
  v3 = a1;
  if ( v2 - 577 > 3 && !IsPointerInputClientMessage(v2, a2) && v2 - 512 > 0xE && v2 - 160 > 0xD )
  {
    if ( v2 >= 0x100 )
    {
      if ( v2 > 0x109 )
      {
        return;
      }
    }
    else if ( v2 != 255 )
    {
      return;
    }
  }
  if ( (unsigned int)dword_1403BFC60 > 5 && (qword_1403BFC70 & 0x10) != 0 && (qword_1403BFC78 & 0x10) == qword_1403BFC78 )
  {
    v6 = *((_QWORD *)v3 + 20);
    v16 = &v5;
    v14 = v4;
    v12 = &v6;
    UserData.Ptr = (ULONGLONG)off_1403BFC68;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v5 = a2;
    v4[0] = v2;
    v17 = 8LL;
    v15 = 4LL;
    v13 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 16LL;
    UserData.Size = *(unsigned __int16 *)off_1403BFC68;
    v9 = &unk_1403895B9;
    UserData.Reserved = 2;
    v10 = 53;
    v11 = 1;
    v4[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
}
