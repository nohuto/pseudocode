/*
 * XREFs of DxgkGetMultisampleMethodList
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DmmGetMultisamplingMethodSetFromClientVidPnSource@@YAJQEAXIIIW4_D3DDDIFORMAT@@_KPEAU_D3DDDI_MULTISAMPLINGMETHOD@@PEA_K@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetMultisampleMethodList(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGADAPTER *Current; // r15
  __int64 CurrentProcess; // rax
  int v6; // edi
  __int64 v7; // rax
  struct _D3DDDI_MULTISAMPLINGMETHOD *v8; // r14
  const volatile void *v9; // rdx
  SIZE_T v10; // rax
  struct DXGADAPTER *v11; // rsi
  int PairingAdapters; // eax
  struct DXGADAPTER *v13; // rsi
  int v14; // eax
  int MultisamplingMethodSetFromClientVidPnSource; // eax
  __int64 v16; // r10
  unsigned int v17; // ecx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v22; // [rsp+50h] [rbp-148h]
  __int128 Destination; // [rsp+58h] [rbp-140h] BYREF
  enum _D3DDDIFORMAT v24[4]; // [rsp+68h] [rbp-130h]
  unsigned __int64 v25; // [rsp+78h] [rbp-120h]
  struct _D3DDDI_MULTISAMPLINGMETHOD *v26; // [rsp+80h] [rbp-118h]
  unsigned __int64 v27; // [rsp+88h] [rbp-110h] BYREF
  unsigned int v28; // [rsp+90h] [rbp-108h]
  int v29; // [rsp+98h] [rbp-100h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-F8h]
  char v31; // [rsp+A8h] [rbp-F0h]
  struct DXGADAPTER *v32; // [rsp+B0h] [rbp-E8h] BYREF
  struct DXGADAPTER *v33[2]; // [rsp+B8h] [rbp-E0h] BYREF
  unsigned __int64 v34; // [rsp+C8h] [rbp-D0h] BYREF
  DXGADAPTER *v35[2]; // [rsp+D0h] [rbp-C8h] BYREF
  _BYTE v36[144]; // [rsp+E0h] [rbp-B8h] BYREF

  v27 = a1;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2019;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2019);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2019);
  Current = DXGPROCESS::GetCurrent();
  v33[1] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 6249;
    v7 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v7,
      0LL,
      0LL,
      0LL);
    goto LABEL_44;
  }
  Destination = 0LL;
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  v6 = 0;
  v8 = 0LL;
  v26 = 0LL;
  v9 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v9 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v9, 0x28uLL);
  if ( *(_QWORD *)&v24[2] && (_DWORD)v25 )
  {
    v10 = 8LL * (unsigned int)v25;
    if ( !is_mul_ok((unsigned int)v25, 8uLL) )
    {
      v10 = -1LL;
    }
    v8 = (struct _D3DDDI_MULTISAMPLINGMETHOD *)operator new[](v10, 0x4B677844u, POOL_FLAG_PAGED);
    v26 = v8;
    if ( !v8 )
    {
      v6 = -1073741801;
      WdLogSingleEntry4(6LL, -1073741801LL, (unsigned int)Destination, DWORD1(Destination), (unsigned int)v25);
      WdLogGlobalForLineNumber = 6268;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"0x%I64x 0x%I64x 0x%I64x fails to allocate array of 0x%I64d D3DDDI_MULTISAMPLINGMETHOD",
        -1073741801LL,
        (unsigned int)Destination,
        DWORD1(Destination),
        (unsigned int)v25,
        0LL);
    }
  }
  if ( v6 >= 0 )
  {
    v32 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v35, Destination, (struct _KTHREAD **)Current, &v32, 1);
    v27 = 0LL;
    v11 = v32;
    if ( v32 )
    {
      v33[0] = 0LL;
      v34 = 0LL;
      PairingAdapters = DxgkpGetPairingAdapters(v32, DWORD1(Destination), 0LL, 0LL, v33, &v34, 0);
      v6 = PairingAdapters;
      v22 = PairingAdapters;
      if ( PairingAdapters >= 0 )
      {
        v13 = v33[0];
        if ( !v33[0] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6300;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter != NULL",
            6300LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v36, v13, 0LL);
        DXGADAPTER::ReleaseReference(v13);
        v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v36, 0LL);
        v6 = v14;
        v22 = v14;
        if ( v14 < 0 )
        {
          WdLogSingleEntry4(7LL, v14, (__int64)Current, (unsigned int)Destination, (__int64)v13);
          WdLogGlobalForLineNumber = 6359;
        }
        else
        {
          if ( *(_DWORD *)(*((_QWORD *)v13 + 396) + 96LL) > DWORD1(Destination) )
          {
            if ( *((_QWORD *)v13 + 397) )
            {
              MultisamplingMethodSetFromClientVidPnSource = DmmGetMultisamplingMethodSetFromClientVidPnSource(
                                                              v13,
                                                              DWORD1(Destination),
                                                              DWORD2(Destination),
                                                              HIDWORD(Destination),
                                                              v24[0],
                                                              (unsigned int)v25,
                                                              v8,
                                                              &v27);
              v6 = MultisamplingMethodSetFromClientVidPnSource;
              v22 = MultisamplingMethodSetFromClientVidPnSource;
              if ( MultisamplingMethodSetFromClientVidPnSource < 0 )
              {
                WdLogSingleEntry4(
                  3LL,
                  (unsigned int)v25,
                  DWORD1(Destination),
                  (__int64)v13,
                  MultisamplingMethodSetFromClientVidPnSource);
                WdLogGlobalForLineNumber = 6345;
                WdLogSingleEntry5(
                  3LL,
                  DWORD1(Destination),
                  (__int64)v13,
                  DWORD2(Destination),
                  HIDWORD(Destination),
                  v24[0]);
                WdLogGlobalForLineNumber = 6352;
              }
              goto LABEL_29;
            }
            v6 = -1073741637;
            WdLogSingleEntry2(7LL, (__int64)v13, -1073741637LL);
            WdLogGlobalForLineNumber = 6324;
          }
          else
          {
            v6 = -1073741811;
            WdLogSingleEntry3(3LL, -1073741811LL, (__int64)v13, DWORD1(Destination));
            WdLogGlobalForLineNumber = 6316;
          }
          v22 = v6;
        }
LABEL_29:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
        goto LABEL_32;
      }
      WdLogSingleEntry3(3LL, (__int64)v11, DWORD1(Destination), PairingAdapters);
      WdLogGlobalForLineNumber = 6367;
    }
    else
    {
      v6 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, (unsigned int)Destination);
      WdLogGlobalForLineNumber = 6373;
      v22 = -1073741811;
    }
LABEL_32:
    if ( v6 >= 0 )
    {
      *(_DWORD *)(a1 + 32) = v27 >> 3;
      if ( v8 )
      {
        v16 = *(_QWORD *)(a1 + 24);
        v17 = 0;
        v28 = 0;
        v8 = v26;
        while ( v17 < (unsigned int)v25 )
        {
          v18 = (_QWORD *)(v16 + 12LL * v17);
          if ( (unsigned __int64)(v18 + 1) > MmUserProbeAddress || v18 + 1 <= v18 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          *v18 = v8[v17++];
          v28 = v17;
        }
        v6 = v22;
      }
    }
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v35);
  }
  if ( v8 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
  }
LABEL_44:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v29);
  }
  return (unsigned int)v6;
}
