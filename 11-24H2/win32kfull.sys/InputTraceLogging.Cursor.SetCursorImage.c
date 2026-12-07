/*
 * XREFs of ?SetCursorImage@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@0IW4CursorImageReason@12@KK@Z
 * Callers:
 *     ?SetCursorImageNull@Cursor@InputTraceLogging@@SAXW4CursorImageReason@12@@Z
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U2@U2@U2@U3@U3@U3@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@55555444555545@Z
 *     ?CursorImageReasonToString@InputTraceLogging@@CAPEBDW4CursorImageReason@Cursor@1@@Z
 *     ?CursorToString@InputTraceLogging@@CAPEBDPEAUtagCURSOR@@@Z
 */

int __fastcall InputTraceLogging::Cursor::SetCursorImage(
        __int64 a1,
        struct tagCURSOR *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  _UNKNOWN **v6; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // r9
  int v17; // [rsp+C8h] [rbp-80h] BYREF
  int v18; // [rsp+CCh] [rbp-7Ch] BYREF
  int v19; // [rsp+D0h] [rbp-78h] BYREF
  int v20; // [rsp+D4h] [rbp-74h] BYREF
  int v21; // [rsp+D8h] [rbp-70h] BYREF
  int v22; // [rsp+DCh] [rbp-6Ch] BYREF
  int v23; // [rsp+E0h] [rbp-68h] BYREF
  int v24; // [rsp+E4h] [rbp-64h] BYREF
  int v25; // [rsp+E8h] [rbp-60h] BYREF
  int v26; // [rsp+ECh] [rbp-5Ch] BYREF
  int v27; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v29; // [rsp+100h] [rbp-48h] BYREF
  __int64 v30; // [rsp+108h] [rbp-40h] BYREF
  __int64 v31; // [rsp+110h] [rbp-38h] BYREF
  __int64 v32; // [rsp+118h] [rbp-30h] BYREF
  __int64 v33; // [rsp+120h] [rbp-28h] BYREF
  const size_t *v34; // [rsp+128h] [rbp-20h] BYREF
  const size_t *v35; // [rsp+130h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+140h] [rbp-8h] BYREF

  v6 = &retaddr;
  if ( (unsigned int)dword_1403BEC60 > 4 && (qword_1403BEC70 & 8) != 0 )
  {
    v6 = (_UNKNOWN **)(qword_1403BEC78 & 8);
    if ( v6 == (_UNKNOWN **)qword_1403BEC78 )
    {
      v17 = *(_DWORD *)UPDWORDPointer(8232LL);
      v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 20360);
      v18 = a6;
      v19 = a5;
      v28 = v12;
      v20 = a3;
      v13 = *(_DWORD *)UPDWORDPointer(8232LL);
      v29 = *(_QWORD *)(a1 + 104);
      v30 = *(_QWORD *)(a1 + 96);
      v31 = *(_QWORD *)(a1 + 88);
      v22 = *(__int16 *)(a1 + 86);
      v23 = *(__int16 *)(a1 + 84);
      v24 = *(_DWORD *)(a1 + 144) >> 1;
      v25 = *(_DWORD *)(a1 + 140);
      v26 = *(_DWORD *)(a1 + 80);
      v27 = *(_DWORD *)(a1 + 76);
      v32 = *(_QWORD *)(a1 + 48);
      v21 = v13;
      v33 = a1 & -(__int64)(v32 != 0);
      v34 = (const size_t *)InputTraceLogging::CursorImageReasonToString(a4);
      v35 = (const size_t *)InputTraceLogging::CursorToString(a2);
      LODWORD(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                      (__int64)&dword_1403BEC60,
                      byte_1403873D7,
                      v14,
                      v15,
                      &v35,
                      &v34,
                      (__int64)&v33,
                      (__int64)&v32,
                      (__int64)&v27,
                      (__int64)&v26,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v31,
                      (__int64)&v30,
                      (__int64)&v29,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v28,
                      (__int64)&v17);
    }
  }
  return (int)v6;
}
