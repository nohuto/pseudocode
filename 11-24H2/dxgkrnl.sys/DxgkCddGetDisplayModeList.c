/*
 * XREFs of ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?DxgkWaitForMonitorEventDoneInternal@@YAJPEAVDXGADAPTER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCddGetDisplayModeList(struct DXGADAPTER *a1, struct _D3DKMT_GETDISPLAYMODELIST *a2, __int64 a3)
{
  D3DKMT_HANDLE hAdapter; // ebx
  __int64 CurrentProcess; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  int PairingAdapters; // eax
  unsigned int v14; // ebx
  struct DXGADAPTER *v15; // rsi
  int v16; // eax
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  D3DKMT_HANDLE v21; // ebx
  __int64 v22; // rax
  int DisplayModeList; // eax
  UINT v24; // ecx
  UINT ModeCount; // eax
  struct _D3DKMT_DISPLAYMODE *v26; // r8
  D3DKMT_DISPLAYMODE *pModeList; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  char v31; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v32[7]; // [rsp+51h] [rbp-AFh] BYREF
  int v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  char v35; // [rsp+68h] [rbp-98h]
  struct _D3DKMT_DISPLAYMODE *v36; // [rsp+70h] [rbp-90h] BYREF
  struct DXGADAPTER *v37; // [rsp+78h] [rbp-88h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST Src; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v39; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v40[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+B0h] [rbp-50h]
  _BYTE v43[144]; // [rsp+C0h] [rbp-40h] BYREF

  v33 = -1;
  v34 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 3004;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3004);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 3004);
  v32[0] = 0;
  memset(&Src, 0, sizeof(Src));
  if ( !a1 )
  {
    hAdapter = a2->hAdapter;
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry3(2LL, -1073741811LL, CurrentProcess, hAdapter);
    v7 = a2->hAdapter;
    WdLogGlobalForLineNumber = 1299;
    v8 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status=0x%I64x EPROCESS=0x%I64x Invalid hAdapter (0x%I64x) specified",
      -1073741811LL,
      v8,
      v7,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v33);
      }
    }
    return 3221225485LL;
  }
  VidPnSourceId = a2->VidPnSourceId;
  v37 = 0LL;
  v39 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(a1, VidPnSourceId, 0LL, 0LL, &v37, &v39, 0);
  v14 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(4LL, (__int64)a1, a2->VidPnSourceId, PairingAdapters);
    WdLogGlobalForLineNumber = 1323;
LABEL_35:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v33);
    }
    return v14;
  }
  v15 = v37;
  if ( !v37 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1327;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1327LL, 0LL, 0LL, 0LL, 0LL);
  }
  DxgkWaitForMonitorEventDoneInternal(v15);
  v31 = 0;
  v16 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v31, 0);
  v17 = v16;
  if ( v16 >= 0 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v43, v15, 0LL);
    v41 = 0LL;
    v42 = 0;
    DXGADAPTER::ReleaseReference(v15);
    v20 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v43, 0LL);
    v17 = v20;
    if ( v20 >= 0 )
    {
      if ( !*((_QWORD *)v15 + 396) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1368;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          1368LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      Src.VidPnSourceId = a2->VidPnSourceId;
      v36 = 0LL;
      DisplayModeList = DxgkpGetDisplayModeList(
                          v15,
                          (struct COREADAPTERACCESS *)v43,
                          (struct DXGAUTOPUSHLOCK *)v40,
                          0LL,
                          &Src,
                          (const struct _D3DKMT_DISPLAYMODE **)&v36,
                          v32);
      v14 = DisplayModeList;
      if ( DisplayModeList >= 0 )
      {
        v24 = (v36 != 0LL) + Src.ModeCount;
        if ( a2->pModeList )
        {
          ModeCount = a2->ModeCount;
          if ( ModeCount >= v24 )
          {
            memmove(a2->pModeList, Src.pModeList, 44LL * Src.ModeCount);
            v26 = v36;
            if ( v36 )
            {
              pModeList = a2->pModeList;
              v28 = Src.ModeCount;
              *(_OWORD *)&pModeList[v28].Width = *(_OWORD *)&v36->Width;
              *(_OWORD *)&pModeList[v28].RefreshRate.Numerator = *(_OWORD *)&v26->RefreshRate.Numerator;
              *(_QWORD *)&pModeList[v28].DisplayFixedOutput = *(_QWORD *)&v26->DisplayFixedOutput;
              *((_DWORD *)&pModeList[v28].Flags + 1) = *((_DWORD *)&v26->Flags + 1);
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, ModeCount, v24);
            WdLogGlobalForLineNumber = 1400;
            v14 = -1073741789;
          }
        }
        else
        {
          a2->ModeCount = v24;
        }
        if ( v32[0] )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Src.pModeList);
          Src.pModeList = 0LL;
        }
      }
      else
      {
        WdLogSingleEntry2(7LL, a2->VidPnSourceId, DisplayModeList);
        WdLogGlobalForLineNumber = 1382;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v43);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v31);
      goto LABEL_35;
    }
    v21 = a2->hAdapter;
    v22 = PsGetCurrentProcess();
    WdLogSingleEntry4(4LL, v17, v22, v21, (__int64)v15);
    WdLogGlobalForLineNumber = 1361;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v43);
  }
  else
  {
    WdLogSingleEntry1(2LL, v16);
    WdLogGlobalForLineNumber = 1343;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change shared lock (Status = 0x%I64x)",
      v17,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v31);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v33);
  }
  return (unsigned int)v17;
}
