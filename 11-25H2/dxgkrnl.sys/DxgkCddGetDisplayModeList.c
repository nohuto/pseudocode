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
  __int64 v5; // rdx
  __int64 v6; // rcx
  D3DKMT_HANDLE hAdapter; // ebx
  __int64 CurrentProcess; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  int PairingAdapters; // eax
  unsigned int v18; // ebx
  struct DXGADAPTER *v19; // rsi
  int v20; // eax
  __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  D3DKMT_HANDLE v27; // ebx
  __int64 v28; // rax
  int DisplayModeList; // eax
  UINT v30; // ecx
  UINT ModeCount; // eax
  struct _D3DKMT_DISPLAYMODE *v32; // r8
  D3DKMT_DISPLAYMODE *pModeList; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  char v37; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v38[7]; // [rsp+51h] [rbp-AFh] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h]
  char v41; // [rsp+68h] [rbp-98h]
  struct _D3DKMT_DISPLAYMODE *v42; // [rsp+70h] [rbp-90h] BYREF
  struct DXGADAPTER *v43; // [rsp+78h] [rbp-88h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST Src; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v45; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v46[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-58h]
  int v48; // [rsp+B0h] [rbp-50h]
  _BYTE v49[144]; // [rsp+C0h] [rbp-40h] BYREF

  v39 = -1;
  v40 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v41 = 1;
    v39 = 3004;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3004);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v39, 3004);
  v38[0] = 0;
  memset(&Src, 0, sizeof(Src));
  if ( !a1 )
  {
    hAdapter = a2->hAdapter;
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    WdLogSingleEntry3(2LL, -1073741811LL, CurrentProcess, hAdapter);
    v9 = a2->hAdapter;
    WdLogGlobalForLineNumber = 1295;
    v12 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status=0x%I64x EPROCESS=0x%I64x Invalid hAdapter (0x%I64x) specified",
      -1073741811LL,
      v12,
      v9,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v39);
      }
    }
    return 3221225485LL;
  }
  VidPnSourceId = a2->VidPnSourceId;
  v43 = 0LL;
  v45 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(a1, VidPnSourceId, 0LL, 0LL, &v43, &v45, 0);
  v18 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(4LL, (__int64)a1, a2->VidPnSourceId, PairingAdapters);
    WdLogGlobalForLineNumber = 1319;
LABEL_35:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v39);
    }
    return v18;
  }
  v19 = v43;
  if ( !v43 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1323;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1323LL, 0LL, 0LL, 0LL, 0LL);
  }
  DxgkWaitForMonitorEventDoneInternal(v19);
  v37 = 0;
  v20 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v37, 0);
  v21 = v20;
  if ( v20 >= 0 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v49, v19, 0LL);
    v47 = 0LL;
    v48 = 0;
    DXGADAPTER::ReleaseReference(v19);
    v24 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v49, 0LL);
    v21 = v24;
    if ( v24 >= 0 )
    {
      if ( !*((_QWORD *)v19 + 396) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1364;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          1364LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      Src.VidPnSourceId = a2->VidPnSourceId;
      v42 = 0LL;
      DisplayModeList = DxgkpGetDisplayModeList(
                          v19,
                          (struct COREADAPTERACCESS *)v49,
                          (struct DXGAUTOPUSHLOCK *)v46,
                          0LL,
                          &Src,
                          (const struct _D3DKMT_DISPLAYMODE **)&v42,
                          v38);
      v18 = DisplayModeList;
      if ( DisplayModeList >= 0 )
      {
        v30 = (v42 != 0LL) + Src.ModeCount;
        if ( a2->pModeList )
        {
          ModeCount = a2->ModeCount;
          if ( ModeCount >= v30 )
          {
            memmove(a2->pModeList, Src.pModeList, 44LL * Src.ModeCount);
            v32 = v42;
            if ( v42 )
            {
              pModeList = a2->pModeList;
              v34 = Src.ModeCount;
              *(_OWORD *)&pModeList[v34].Width = *(_OWORD *)&v42->Width;
              *(_OWORD *)&pModeList[v34].RefreshRate.Numerator = *(_OWORD *)&v32->RefreshRate.Numerator;
              *(_QWORD *)&pModeList[v34].DisplayFixedOutput = *(_QWORD *)&v32->DisplayFixedOutput;
              *((_DWORD *)&pModeList[v34].Flags + 1) = *((_DWORD *)&v32->Flags + 1);
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, ModeCount, v30);
            WdLogGlobalForLineNumber = 1396;
            v18 = -1073741789;
          }
        }
        else
        {
          a2->ModeCount = v30;
        }
        if ( v38[0] )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Src.pModeList);
          Src.pModeList = 0LL;
        }
      }
      else
      {
        WdLogSingleEntry2(7LL, a2->VidPnSourceId, DisplayModeList);
        WdLogGlobalForLineNumber = 1378;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v46);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v37);
      goto LABEL_35;
    }
    v27 = a2->hAdapter;
    v28 = PsGetCurrentProcess(v26, v25);
    WdLogSingleEntry4(4LL, v21, v28, v27, (__int64)v19);
    WdLogGlobalForLineNumber = 1357;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v46);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
  }
  else
  {
    WdLogSingleEntry1(2LL, v20);
    WdLogGlobalForLineNumber = 1339;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change shared lock (Status = 0x%I64x)",
      v21,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v37);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v39);
  }
  return (unsigned int)v21;
}
