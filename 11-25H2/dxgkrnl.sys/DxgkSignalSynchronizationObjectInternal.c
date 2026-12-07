/*
 * XREFs of DxgkSignalSynchronizationObjectInternal
 * Callers:
 *     ?AddSignalToContext@CAdapter@@UEAAJII_K@Z
 *     ?DxgkCddSignalSynchronizationObject@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2@@@Z
 *     ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 *     DxgkSignalSynchronizationObject
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSignalSynchronizationObjectInternal(__int64 a1, int a2, __int64 a3, unsigned __int8 a4)
{
  int v4; // r15d
  _OWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  DXGPROCESS *Current; // rsi
  int v10; // ebx
  __int64 v11; // rbx
  unsigned int *Pool2; // r8
  __int64 v13; // rax
  int v14; // r9d
  int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  void **v19; // rcx
  __int64 v20; // rax
  __int64 CurrentProcess; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // [rsp+50h] [rbp-268h] BYREF
  __int64 v33; // [rsp+58h] [rbp-260h]
  char v34; // [rsp+60h] [rbp-258h]
  DXGPROCESS *v35; // [rsp+68h] [rbp-250h]
  void *Destination[58]; // [rsp+70h] [rbp-248h] BYREF
  PVOID P; // [rsp+240h] [rbp-78h]
  _BYTE v38[64]; // [rsp+248h] [rbp-70h] BYREF
  int v39; // [rsp+288h] [rbp-30h]

  v4 = a4;
  v6 = (_OWORD *)a1;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2044;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2044);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2044);
  Current = DXGPROCESS::GetCurrent();
  v35 = Current;
  if ( Current )
  {
    memset(Destination, 0, sizeof(Destination));
    if ( !a2 )
    {
      v19 = Destination;
      v20 = 3LL;
      do
      {
        *(_OWORD *)v19 = *v6;
        *((_OWORD *)v19 + 1) = v6[1];
        *((_OWORD *)v19 + 2) = v6[2];
        *((_OWORD *)v19 + 3) = v6[3];
        *((_OWORD *)v19 + 4) = v6[4];
        *((_OWORD *)v19 + 5) = v6[5];
        *((_OWORD *)v19 + 6) = v6[6];
        v19 += 16;
        *((_OWORD *)v19 - 1) = v6[7];
        v6 += 8;
        --v20;
      }
      while ( v20 );
      *(_OWORD *)v19 = *v6;
      *((_OWORD *)v19 + 1) = v6[1];
      *((_OWORD *)v19 + 2) = v6[2];
      *((_OWORD *)v19 + 3) = v6[3];
      *((_OWORD *)v19 + 4) = v6[4];
      v10 = HIDWORD(Destination[17]);
LABEL_9:
      P = 0LL;
      v39 = 0;
      v11 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v11 > 0x10 )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v11 < 4 )
        {
          Pool2 = 0LL;
LABEL_13:
          if ( Pool2 )
          {
            *Pool2 = (unsigned int)Destination[0];
            v13 = 0LL;
            v14 = HIDWORD(Destination[17]);
            if ( HIDWORD(Destination[17]) )
            {
              do
              {
                v27 = (unsigned int)(v13 + 1);
                Pool2[v27] = *((_DWORD *)&Destination[18] + v13);
                v13 = v27;
                v14 = HIDWORD(Destination[17]);
              }
              while ( (unsigned int)v27 < HIDWORD(Destination[17]) );
            }
            v15 = SignalSynchronizationObjectInternal(
                    HIDWORD(Destination[0]),
                    (unsigned int *)&Destination[1],
                    (unsigned int)Destination[17],
                    v14 + 1,
                    Pool2,
                    0LL,
                    (unsigned __int64)Destination[50],
                    &Destination[50],
                    Current,
                    (a2 != 0) | (unsigned int)(4 * v4));
            if ( v15 < 0 )
            {
              if ( P != v38 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v39 = 0;
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
              if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v32);
              }
              return (unsigned int)v15;
            }
            else
            {
              if ( P != v38 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v39 = 0;
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
              if ( v34 )
              {
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v32);
                }
              }
              return 0LL;
            }
          }
          else
          {
            P = 0LL;
            v39 = 0;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
            if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v32);
            }
            return 3221225495LL;
          }
        }
        Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 4 * v11, 'KgxD');
        P = Pool2;
      }
      else
      {
        Pool2 = (unsigned int *)v38;
        P = v38;
        if ( (_DWORD)v11 )
        {
          memset(v38, 0, 4LL * (unsigned int)v11);
          Pool2 = (unsigned int *)P;
        }
      }
      v39 = v11;
      goto LABEL_13;
    }
    if ( (unsigned __int64)v6 >= MmUserProbeAddress )
    {
      v6 = (_OWORD *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v6, 0x1D0uLL);
    v10 = HIDWORD(Destination[17]);
    if ( HIDWORD(Destination[17]) > 0x40 )
    {
      WdLogSingleEntry1(3LL, HIDWORD(Destination[17]));
      WdLogGlobalForLineNumber = 1186;
    }
    else
    {
      if ( HIDWORD(Destination[0]) <= 0x20 )
      {
        goto LABEL_9;
      }
      WdLogSingleEntry1(2LL, HIDWORD(Destination[0]));
      WdLogGlobalForLineNumber = 1192;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Signaling too many objects %d",
        HIDWORD(Destination[0]),
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1156;
    v24 = PsGetCurrentProcess(v23, v22);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v24,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v32);
  }
  return 3221225485LL;
}
