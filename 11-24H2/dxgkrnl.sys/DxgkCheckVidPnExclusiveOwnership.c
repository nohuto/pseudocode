/*
 * XREFs of DxgkCheckVidPnExclusiveOwnership
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCheckVidPnExclusiveOwnership(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rsi
  struct DXGPROCESS *Current; // rdi
  DXGGLOBAL *Global; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct DXGSESSIONDATA *SessionData; // r14
  struct DXGADAPTER *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rcx
  struct DXGADAPTER *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  int VidPnSourceOwnerType; // eax
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  bool v35[8]; // [rsp+20h] [rbp-88h]
  bool v36[8]; // [rsp+20h] [rbp-88h]
  __int64 v37; // [rsp+28h] [rbp-80h]
  __int64 v38; // [rsp+28h] [rbp-80h]
  DXGADAPTER *v39[2]; // [rsp+50h] [rbp-58h] BYREF
  int v40; // [rsp+60h] [rbp-48h] BYREF
  __int64 v41; // [rsp+68h] [rbp-40h]
  char v42; // [rsp+70h] [rbp-38h]
  _BYTE v43[8]; // [rsp+78h] [rbp-30h] BYREF
  struct DXGADAPTER *v44; // [rsp+80h] [rbp-28h]
  char v45; // [rsp+88h] [rbp-20h]
  struct DXGADAPTER *v46; // [rsp+B8h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+C0h] [rbp+18h] BYREF

  v3 = (const volatile void *)a1;
  v40 = -1;
  v41 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2058;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2058);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 2058);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v21 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6705;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_19;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v7, v6, v8, v9, *(_QWORD *)v35, v37);
    v21 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 6715;
    v32 = PsGetCurrentProcessSessionId(v29, v28, v30, v31, *(_QWORD *)v36, v38);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCheckVidPnExclusiveOwnership is not called from a valid session (session ID = 0x%I64x), returning 0x%I64x",
      v32,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_19;
  }
  Destination = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 8uLL);
  v46 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v39, Destination, (struct _KTHREAD **)Current, &v46, 1);
  v11 = v46;
  if ( !v46 )
  {
    v21 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 6743;
    goto LABEL_17;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 224LL))() )
  {
    v21 = -1071775738;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v13, v12) + 24) = -1071775738LL;
    WdLogGlobalForLineNumber = 6756;
    goto LABEL_17;
  }
  if ( !*((_QWORD *)v11 + 396) )
  {
    v21 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v11, -1073741811LL);
    WdLogGlobalForLineNumber = 6765;
LABEL_24:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v39);
LABEL_19:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v40);
      }
    }
    return v21;
  }
  v44 = v11;
  v45 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v43);
  if ( *((_DWORD *)v11 + 50) == 1 )
  {
    v15 = HIDWORD(Destination);
    v16 = *((_QWORD *)v46 + 396);
    if ( HIDWORD(Destination) < *(_DWORD *)(v16 + 96) )
    {
      if ( *((int *)SessionData + 4632) <= 0 )
      {
        v25 = (_QWORD *)WdLogNewEntry5_WdTrace(v16, v14);
        v21 = -1071775738;
        v25[3] = -1071775738LL;
        v25[4] = v46;
        v25[5] = v15;
        WdLogGlobalForLineNumber = 6795;
      }
      else
      {
        v17 = v46;
        if ( ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v46 + 396), HIDWORD(Destination)) )
        {
          VidPnSourceOwnerType = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v17 + 396), v15);
          if ( (unsigned int)(VidPnSourceOwnerType - 2) > 1 )
          {
            v21 = VidPnSourceOwnerType == 0 ? 0xC01E000C : 0;
          }
          else
          {
            v21 = -1071775738;
          }
        }
        else
        {
          v26 = (_QWORD *)WdLogNewEntry5_WdTrace(v19, v18);
          v26[3] = -1071775739LL;
          v26[4] = v17;
          v26[5] = v15;
          WdLogGlobalForLineNumber = 6807;
          v21 = -1071775739;
        }
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v43);
LABEL_17:
      if ( v39[0] )
      {
        DXGADAPTER::ReleaseReference(v39[0]);
      }
      goto LABEL_19;
    }
    v21 = -1073741811;
    WdLogSingleEntry2(3LL, HIDWORD(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 6787;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v43);
    goto LABEL_24;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v43);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v39);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
  if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v40);
  }
  return 3221226166LL;
}
