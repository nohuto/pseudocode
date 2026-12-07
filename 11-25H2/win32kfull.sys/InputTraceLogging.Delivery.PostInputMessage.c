/*
 * XREFs of ?PostInputMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 * Callers:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     PostInputMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapperByVal@$03@@U3@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapperByVal@$03@@535@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     __security_check_cookie
 *     IsPointerInputClientMessage
 */

void __fastcall InputTraceLogging::Delivery::PostInputMessage(const struct tagQMSG *a1, const struct tagQ *a2)
{
  __int64 v2; // r8
  const struct tagQMSG *v3; // r9
  bool v4; // cf
  unsigned __int8 *v5; // rdx
  int v6; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v7; // [rsp+68h] [rbp-98h] BYREF
  const struct tagQ *v8; // [rsp+70h] [rbp-90h] BYREF
  __int64 v9; // [rsp+78h] [rbp-88h] BYREF
  const struct tagQ *v10; // [rsp+80h] [rbp-80h] BYREF
  __int64 v11; // [rsp+88h] [rbp-78h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  const struct tagQ *v13; // [rsp+A0h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-50h] BYREF
  void *v15; // [rsp+C0h] [rbp-40h]
  int v16; // [rsp+C8h] [rbp-38h]
  int v17; // [rsp+CCh] [rbp-34h]
  __int64 *v18; // [rsp+D0h] [rbp-30h]
  __int64 v19; // [rsp+D8h] [rbp-28h]
  const struct tagQ **v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h]
  __int64 *v22; // [rsp+F0h] [rbp-10h]
  __int64 v23; // [rsp+F8h] [rbp-8h]
  __int64 *v24; // [rsp+100h] [rbp+0h]
  __int64 v25; // [rsp+108h] [rbp+8h]
  int *v26; // [rsp+110h] [rbp+10h]
  __int64 v27; // [rsp+118h] [rbp+18h]

  v2 = *((unsigned int *)a1 + 6);
  v3 = a1;
  if ( (unsigned int)(v2 - 577) <= 3 || IsPointerInputClientMessage(v2, a2) )
  {
    if ( (unsigned int)dword_1403BFC60 > 4
      && (qword_1403BFC70 & 0x10) != 0
      && (qword_1403BFC78 & 0x10) == qword_1403BFC78 )
    {
      v4 = __CFSHR__(*((_DWORD *)v3 + 25), 6);
      v13 = a2;
      LODWORD(v7) = v2;
      LODWORD(v8) = -v4;
      v11 = *((_QWORD *)v3 + 2);
      LODWORD(v9) = *((unsigned __int16 *)v3 + 17);
      v10 = (const struct tagQ *)*((_QWORD *)v3 + 5);
      LOWORD(v6) = *((_WORD *)v3 + 16);
      *(_QWORD *)&EventDescriptor.Id = *((_QWORD *)v3 + 20);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BFC60,
        byte_14038982E,
        v2,
        (__int64)v3,
        (__int64)&EventDescriptor,
        (__int64)&v13,
        (__int64)&v6,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v7,
        (__int64)&v11,
        (__int64)&v8);
    }
  }
  else
  {
    if ( (unsigned int)(v2 - 512) > 0xE && (unsigned int)(v2 - 160) > 0xD )
    {
      if ( (unsigned int)v2 >= 0x100 )
      {
        if ( (unsigned int)dword_1403BFC60 <= 4
          || (unsigned int)v2 > 0x109
          || (qword_1403BFC70 & 0x10) == 0
          || (qword_1403BFC78 & 0x10) != qword_1403BFC78 )
        {
          return;
        }
        v8 = a2;
        v5 = (unsigned __int8 *)&unk_14038991D;
      }
      else
      {
        if ( (unsigned int)dword_1403BFC60 <= 4
          || (_DWORD)v2 != 255
          || (qword_1403BFC70 & 0x10) == 0
          || (qword_1403BFC78 & 0x10) != qword_1403BFC78 )
        {
          return;
        }
        v8 = a2;
        v5 = (unsigned __int8 *)&unk_140389978;
      }
      v9 = *((_QWORD *)v3 + 2);
      v7 = *((_QWORD *)v3 + 20);
      v6 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)&dword_1403BFC60,
        v5,
        v2,
        (__int64)v3,
        (__int64)&v7,
        (__int64)&v8,
        (__int64)&v6,
        (__int64)&v9);
      return;
    }
    if ( (unsigned int)dword_1403BFC60 > 4
      && (qword_1403BFC70 & 0x10) != 0
      && (qword_1403BFC78 & 0x10) == qword_1403BFC78 )
    {
      v4 = __CFSHR__(*((_DWORD *)v3 + 25), 6);
      LODWORD(v7) = v2;
      v10 = a2;
      v6 = -v4;
      v9 = *((_QWORD *)v3 + 2);
      v11 = *((_QWORD *)v3 + 20);
      v26 = &v6;
      v24 = &v9;
      v22 = &v7;
      v20 = &v10;
      v18 = &v11;
      UserData.Ptr = (ULONGLONG)off_1403BFC68;
      *(_DWORD *)&EventDescriptor.Level = 4;
      v27 = 4LL;
      v25 = 8LL;
      v23 = 4LL;
      v21 = 8LL;
      v19 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 16LL;
      UserData.Size = *(unsigned __int16 *)off_1403BFC68;
      v15 = &unk_1403898C5;
      UserData.Reserved = 2;
      v16 = 87;
      v17 = 1;
      LODWORD(v8) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
    }
  }
}
