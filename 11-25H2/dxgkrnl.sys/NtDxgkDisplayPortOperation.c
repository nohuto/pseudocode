/*
 * XREFs of NtDxgkDisplayPortOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DdiDPAuxIoTransmission@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_DPAUXIOTRANSMISSION@@@Z
 *     ?DdiDPI2CIoTransmission@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_DPI2CIOTRANSMISSION@@@Z
 *     ?DdiDPSBMTransmission@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_DPSBMTRANSMISSION@@@Z
 *     ?DdiGetDPAddress@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETDPADDRESS@@@Z
 *     ?DdiQueryDPCaps@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_QUERYDPCAPS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     ?SidebandMessageParser@@YAJPEAEIT_SB_MSG_PARSER_CONFIG@@PEAW4_SBMT_REQUEST_ID@@P6AJPEAX0I@Z3@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkDisplayPortOperation(ULONG64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  struct DXGADAPTER *v5; // r14
  int v6; // r13d
  unsigned __int8 *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  ULONG64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // eax
  int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // r15d
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int DPCaps; // eax
  unsigned int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // edx
  __int64 v30; // r8
  unsigned int v31; // eax
  unsigned int v32; // r14d
  char *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  BOOLEAN IsMember[8]; // [rsp+50h] [rbp-128h] BYREF
  int v41; // [rsp+58h] [rbp-120h] BYREF
  __int64 v42; // [rsp+60h] [rbp-118h]
  char v43; // [rsp+68h] [rbp-110h]
  unsigned __int8 *v44; // [rsp+70h] [rbp-108h] BYREF
  __int64 v45; // [rsp+78h] [rbp-100h] BYREF
  struct DXGADAPTER *v46[2]; // [rsp+80h] [rbp-F8h] BYREF
  unsigned int v47; // [rsp+90h] [rbp-E8h]
  unsigned int v48; // [rsp+94h] [rbp-E4h] BYREF
  __int128 Destination; // [rsp+98h] [rbp-E0h] BYREF
  _BYTE v50[144]; // [rsp+B0h] [rbp-C8h] BYREF

  v41 = -1;
  v42 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2213;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2213);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v41, 2213);
  IsMember[0] = 0;
  if ( (RtlCheckTokenMembership(0LL, SeExports->SeAliasAdminsSid, IsMember) < 0 || !IsMember[0])
    && (RtlCheckTokenMembership(0LL, SeExports->SeLocalSystemSid, IsMember) < 0 || !IsMember[0]) )
  {
    goto LABEL_107;
  }
  Destination = 0LL;
  v4 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x10uLL);
  v46[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v46, (const struct _LUID *)&Destination + 1);
  v5 = v46[0];
  if ( !v46[0] )
  {
    WdLogSingleEntry3(2LL, SHIDWORD(Destination), DWORD2(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 81;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid Adapter (0x%I64x-0x%I64x) specified, returning 0x%I64x",
      SHIDWORD(Destination),
      DWORD2(Destination),
      -1073741811LL,
      0LL,
      0LL);
LABEL_103:
    DXGADAPTER_REFERENCE::Assign(v46, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v41);
      }
    }
    return 3221225485LL;
  }
  v6 = DWORD1(Destination) - 16;
  if ( (unsigned int)(DWORD1(Destination) - 17) > 0xFFF )
  {
    WdLogSingleEntry2(3LL, (int)Destination, DWORD1(Destination));
    WdLogGlobalForLineNumber = 89;
    goto LABEL_103;
  }
  v7 = (unsigned __int8 *)operator new[](v6, 0x4B677844u, POOL_FLAG_PAGED);
  v44 = v7;
  if ( !v7 )
  {
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v44);
    DXGADAPTER_REFERENCE::Assign(v46, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v41);
    }
    return 3221225495LL;
  }
  v11 = v6 + a1 + 16;
  if ( v11 < a1 + 16 || v11 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v7, (const void *)(a1 + 16), v6);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v50, v5, 0LL);
  if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v50, 0LL) < 0 )
  {
    WdLogSingleEntry2(3LL, SHIDWORD(Destination), DWORD2(Destination));
    WdLogGlobalForLineNumber = 115;
LABEL_24:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v44);
    goto LABEL_103;
  }
  v13 = *((_QWORD *)v5 + 396);
  if ( !v13 )
  {
    WdLogSingleEntry3(2LL, SHIDWORD(Destination), DWORD2(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 123;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Non-display adapter (0x%I64x-0x%I64x) specified, returning 0x%I64x",
      SHIDWORD(Destination),
      DWORD2(Destination),
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_24;
  }
  if ( !*((_QWORD *)v5 + 182) )
  {
    v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v12, v13);
    v14[3] = SHIDWORD(Destination);
    v14[4] = DWORD2(Destination);
    v14[5] = -1073741637LL;
    WdLogGlobalForLineNumber = 130;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v44);
    DXGADAPTER_REFERENCE::Assign(v46, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v41);
    }
    return 3221225659LL;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v45, *(_QWORD *)(v13 + 104));
  switch ( (_DWORD)Destination )
  {
    case 1:
      if ( DWORD1(Destination) < 0x18 )
      {
        WdLogSingleEntry2(3LL, 1LL, DWORD1(Destination));
        WdLogGlobalForLineNumber = 143;
        goto LABEL_37;
      }
      DPCaps = ADAPTER_DISPLAY::DdiQueryDPCaps(*((ADAPTER_DISPLAY **)v5 + 396), (struct _DXGKARG_QUERYDPCAPS *)v7, v17);
      break;
    case 2:
      if ( DWORD1(Destination) < 0x2C )
      {
        WdLogSingleEntry2(3LL, 2LL, DWORD1(Destination));
        WdLogGlobalForLineNumber = 159;
        goto LABEL_37;
      }
      DPCaps = ADAPTER_DISPLAY::DdiGetDPAddress(
                 *((ADAPTER_DISPLAY **)v5 + 396),
                 (struct _DXGKARG_GETDPADDRESS *)v7,
                 v17);
      break;
    case 3:
      if ( DWORD1(Destination) < 0x38 )
      {
        WdLogSingleEntry2(3LL, 3LL, DWORD1(Destination));
        WdLogGlobalForLineNumber = 175;
        goto LABEL_37;
      }
      if ( (*(_DWORD *)v7 & 1) != 0 )
      {
        WdLogSingleEntry2(3LL, 3LL, DWORD1(Destination));
        WdLogGlobalForLineNumber = 187;
        goto LABEL_37;
      }
      if ( v7[12] > 0x10u )
      {
        goto LABEL_37;
      }
      DPCaps = ADAPTER_DISPLAY::DdiDPAuxIoTransmission(
                 *((ADAPTER_DISPLAY **)v5 + 396),
                 (struct _DXGKARG_DPAUXIOTRANSMISSION *)v7,
                 v17);
      break;
    case 4:
      if ( DWORD1(Destination) < 0x3C )
      {
        WdLogSingleEntry2(3LL, 4LL, DWORD1(Destination));
        WdLogGlobalForLineNumber = 204;
        goto LABEL_37;
      }
      v27 = *((_DWORD *)v7 + 4);
      if ( v27 + 40 > v6 )
      {
        WdLogSingleEntry2(3LL, 4LL, v27);
        WdLogGlobalForLineNumber = 216;
        goto LABEL_37;
      }
      v28 = *((_DWORD *)v7 + 6);
      if ( v28 > v27 )
      {
        WdLogSingleEntry2(3LL, 4LL, v28);
        WdLogGlobalForLineNumber = 222;
        goto LABEL_37;
      }
      v29 = *((_DWORD *)v7 + 5);
      if ( v29 > v27 )
      {
        WdLogSingleEntry2(3LL, 4LL, v29);
        WdLogGlobalForLineNumber = 228;
        goto LABEL_37;
      }
      v30 = *(unsigned int *)v7;
      if ( (v30 & 3) == 0 )
      {
        WdLogSingleEntry1(3LL, 4LL);
        WdLogGlobalForLineNumber = 234;
        goto LABEL_37;
      }
      if ( (v30 & 1) != 0 && !v28 )
      {
        WdLogSingleEntry1(3LL, 4LL);
        WdLogGlobalForLineNumber = 240;
        goto LABEL_37;
      }
      if ( (v30 & 2) != 0 )
      {
        if ( !v29 )
        {
          WdLogSingleEntry1(3LL, 4LL);
          WdLogGlobalForLineNumber = 248;
          goto LABEL_37;
        }
        v31 = *((_DWORD *)v7 + 2);
        if ( v31 != 110 )
        {
          WdLogSingleEntry2(3LL, 4LL, v31);
          WdLogGlobalForLineNumber = 254;
          goto LABEL_37;
        }
      }
      if ( (v30 & 4) != 0 && (v30 & 0x38) != 8 )
      {
        WdLogSingleEntry2(3LL, 4LL, (*(_DWORD *)v7 >> 3) & 7);
        WdLogGlobalForLineNumber = 262;
        goto LABEL_37;
      }
      if ( ((unsigned __int8)v30 & 0x38u) > 0x20 )
      {
        WdLogSingleEntry2(3LL, 4LL, (*(_DWORD *)v7 >> 3) & 7);
        WdLogGlobalForLineNumber = 268;
        goto LABEL_37;
      }
      DPCaps = ADAPTER_DISPLAY::DdiDPI2CIoTransmission(
                 *((ADAPTER_DISPLAY **)v5 + 396),
                 (struct _DXGKARG_DPI2CIOTRANSMISSION *)v7,
                 v30);
      break;
    case 5:
      if ( DWORD1(Destination) < 0x3C )
      {
        WdLogSingleEntry2(3LL, 5LL, DWORD1(Destination));
        WdLogGlobalForLineNumber = 280;
        goto LABEL_37;
      }
      v18 = *((_DWORD *)v7 + 2);
      if ( v18 + 28 > v6 )
      {
        WdLogSingleEntry2(3LL, 5LL, v18);
        WdLogGlobalForLineNumber = 292;
        goto LABEL_37;
      }
      v19 = *((_DWORD *)v7 + 3);
      if ( v19 > v18 )
      {
        WdLogSingleEntry2(3LL, 5LL, v19);
        WdLogGlobalForLineNumber = 298;
        goto LABEL_37;
      }
      v20 = *((_DWORD *)v7 + 4);
      if ( v20 > v18 )
      {
        WdLogSingleEntry2(3LL, 5LL, v20);
        WdLogGlobalForLineNumber = 304;
        goto LABEL_37;
      }
      v48 = 127;
      v21 = SidebandMessageParser(v7 + 28, v19, v17, &v48);
      v23 = v21;
      if ( v21 < 0 )
      {
        WdLogSingleEntry2(3LL, (int)Destination, v21);
        WdLogGlobalForLineNumber = 317;
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
        wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v44);
        DXGADAPTER_REFERENCE::Assign(v46, 0LL);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v41);
        }
        return v23;
      }
      if ( v48 >= 2 && v48 != 18 && v48 != 32 && v48 != 34 && v48 != 56 )
      {
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
        wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v44);
        DXGADAPTER_REFERENCE::Assign(v46, 0LL);
LABEL_107:
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v41);
        }
        return 3221225506LL;
      }
      DPCaps = ADAPTER_DISPLAY::DdiDPSBMTransmission(
                 *((ADAPTER_DISPLAY **)v5 + 396),
                 (struct _DXGKARG_DPSBMTRANSMISSION *)v7,
                 v22);
      break;
    default:
      WdLogSingleEntry1(3LL, (int)Destination);
      WdLogGlobalForLineNumber = 340;
LABEL_37:
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
      goto LABEL_24;
  }
  v32 = DPCaps;
  v47 = DPCaps;
  v33 = (char *)(a1 + 16);
  if ( a1 + 16 + v6 > MmUserProbeAddress || &v33[v6] <= v33 )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v33, v7, v6);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v44);
  DXGADAPTER_REFERENCE::Assign(v46, 0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v41);
  }
  return v32;
}
