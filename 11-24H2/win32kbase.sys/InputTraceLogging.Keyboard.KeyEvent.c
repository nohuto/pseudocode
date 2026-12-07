/*
 * XREFs of ?KeyEvent@Keyboard@InputTraceLogging@@SAXAEBUtagINPUT_MESSAGE_SOURCE@@HPEAXKHHPEAUHKL__@@E@Z
 * Callers:
 *     xxxKeyEventEx
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4444AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@444@Z
 *     ?DeviceTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?OriginIdToString@InputTraceLogging@@CAPEBDW4tagINPUT_MESSAGE_ORIGIN_ID@@@Z
 */

void __fastcall InputTraceLogging::Keyboard::KeyEvent(
        const struct tagINPUT_MESSAGE_SOURCE *a1,
        int a2,
        void *a3,
        int a4,
        int a5,
        int a6,
        HKL a7,
        char a8)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r14d
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // esi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // edi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // ebx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // edi
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  int v50; // edi
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  int v54; // ebx
  unsigned __int64 v55; // rcx
  __int64 v56; // r8
  __int16 v57; // di
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // r8
  int v62; // ecx
  enum tagINPUT_MESSAGE_ORIGIN_ID originId; // ecx
  const char *v64; // rax
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // ecx
  __int64 v66; // r8
  __int64 v67; // r9
  _BYTE v68[2]; // [rsp+98h] [rbp-29h] BYREF
  __int16 v69; // [rsp+9Ah] [rbp-27h] BYREF
  unsigned int v70; // [rsp+9Ch] [rbp-25h] BYREF
  unsigned int v71; // [rsp+A0h] [rbp-21h] BYREF
  int v72; // [rsp+A4h] [rbp-1Dh] BYREF
  int v73; // [rsp+A8h] [rbp-19h] BYREF
  int v74; // [rsp+ACh] [rbp-15h] BYREF
  int v75; // [rsp+B0h] [rbp-11h] BYREF
  int v76; // [rsp+B4h] [rbp-Dh] BYREF
  int v77; // [rsp+B8h] [rbp-9h] BYREF
  void *v78; // [rsp+C0h] [rbp-1h] BYREF
  const char *v79; // [rsp+C8h] [rbp+7h] BYREF
  const char *v80; // [rsp+D0h] [rbp+Fh] BYREF

  v14 = 0;
  if ( InputTraceLogging::Enabled(0x4000, 0) )
  {
    v15 = *(_BYTE *)(W32GetUserSessionState(v12, v11, v13) + 15360) & 1;
    v22 = v15 | 2;
    if ( (*(_BYTE *)(W32GetUserSessionState(v17, v16, v18) + 15396) & 1) == 0 )
    {
      v22 = v15;
    }
    v26 = v22 | 4;
    if ( (*(_BYTE *)(W32GetUserSessionState(v20, v19, v21) + 15396) & 4) == 0 )
    {
      v26 = v22;
    }
    v30 = v26 | 8;
    if ( (*(_BYTE *)(W32GetUserSessionState(v24, v23, v25) + 15360) & 0x10) == 0 )
    {
      v30 = v26;
    }
    v34 = v30 | 0x10;
    if ( (*(_BYTE *)(W32GetUserSessionState(v28, v27, v29) + 15397) & 1) == 0 )
    {
      v34 = v30;
    }
    v38 = v34 | 0x20;
    if ( (*(_BYTE *)(W32GetUserSessionState(v32, v31, v33) + 15397) & 4) == 0 )
    {
      v38 = v34;
    }
    v42 = v38 | 0x40;
    if ( (*(_BYTE *)(W32GetUserSessionState(v36, v35, v37) + 15360) & 4) == 0 )
    {
      v42 = v38;
    }
    v46 = v42 | 0x80;
    if ( (*(_BYTE *)(W32GetUserSessionState(v40, v39, v41) + 15396) & 0x10) == 0 )
    {
      v46 = v42;
    }
    v50 = v46 | 0x100;
    if ( (*(_BYTE *)(W32GetUserSessionState(v44, v43, v45) + 15396) & 0x40) == 0 )
    {
      v50 = v46;
    }
    v54 = v50 | 0x200;
    if ( (*(_BYTE *)(W32GetUserSessionState(v48, v47, v49) + 15378) & 0x40) == 0 )
    {
      v54 = v50;
    }
    v57 = v54 | 0x400;
    if ( (*(_BYTE *)(W32GetUserSessionState(v52, v51, v53) + 15379) & 1) == 0 )
    {
      v57 = v54;
    }
    LOBYTE(v54) = a8;
    if ( (v57 & 0x648) == 0 )
    {
      if ( (unsigned __int8)(a8 - 48) <= 0x3Fu
        && (v55 = 0xFFFF07FFFFFFFFFFuLL, _bittest64((const __int64 *)&v55, (unsigned int)(v54 - 48)))
        || (unsigned __int8)(a8 + 70) <= 6u
        || (unsigned __int8)(a8 + 37) <= 7u )
      {
        LOBYTE(v54) = -1;
      }
    }
    if ( (unsigned int)dword_1402ACF00 > 4
      && (qword_1402ACF10 & 0x4000) != 0
      && (qword_1402ACF18 & 0x4000) == qword_1402ACF18 )
    {
      v70 = *(_DWORD *)(W32GetUserSessionState(v55, 0x4000LL, v56) + 21652);
      v71 = *(_DWORD *)(W32GetUserSessionState(v70, v58, v59) + 21756);
      LOBYTE(v14) = a2 == 0;
      v62 = *(unsigned __int16 *)(W32GetUserSessionState(v71, v60, v61) + 13878);
      v73 = (int)a7;
      v74 = a6;
      v72 = v62;
      originId = a1->originId;
      v75 = a5;
      v69 = v57;
      v68[0] = v54;
      v76 = a4;
      v78 = a3;
      v77 = v14;
      v64 = InputTraceLogging::OriginIdToString(originId);
      deviceType = a1->deviceType;
      v79 = v64;
      v80 = InputTraceLogging::DeviceTypeToString(deviceType);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1402ACF00,
        byte_14028DBFE,
        v66,
        v67,
        (void **)&v80,
        (void **)&v79,
        (__int64)&v77,
        (__int64)&v78,
        (__int64)&v76,
        (__int64)&v75,
        (__int64)&v74,
        (__int64)&v73,
        (__int64)v68,
        (__int64)&v69,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v70);
    }
  }
}
