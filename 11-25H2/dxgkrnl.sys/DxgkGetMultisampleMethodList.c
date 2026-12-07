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
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGADAPTER *Current; // r15
  __int64 CurrentProcess; // rax
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _D3DDDI_MULTISAMPLINGMETHOD *v12; // r14
  const volatile void *v13; // rdx
  SIZE_T v14; // rax
  struct DXGADAPTER *v15; // rsi
  int PairingAdapters; // eax
  struct DXGADAPTER *v17; // rsi
  int v18; // eax
  int MultisamplingMethodSetFromClientVidPnSource; // eax
  __int64 v20; // r10
  unsigned int v21; // ecx
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v26; // [rsp+50h] [rbp-148h]
  __int128 Destination; // [rsp+58h] [rbp-140h] BYREF
  enum _D3DDDIFORMAT v28[4]; // [rsp+68h] [rbp-130h]
  unsigned __int64 v29; // [rsp+78h] [rbp-120h]
  struct _D3DDDI_MULTISAMPLINGMETHOD *v30; // [rsp+80h] [rbp-118h]
  unsigned __int64 v31; // [rsp+88h] [rbp-110h] BYREF
  unsigned int v32; // [rsp+90h] [rbp-108h]
  int v33; // [rsp+98h] [rbp-100h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-F8h]
  char v35; // [rsp+A8h] [rbp-F0h]
  struct DXGADAPTER *v36; // [rsp+B0h] [rbp-E8h] BYREF
  struct DXGADAPTER *v37[2]; // [rsp+B8h] [rbp-E0h] BYREF
  unsigned __int64 v38; // [rsp+C8h] [rbp-D0h] BYREF
  DXGADAPTER *v39[2]; // [rsp+D0h] [rbp-C8h] BYREF
  _BYTE v40[144]; // [rsp+E0h] [rbp-B8h] BYREF

  v31 = a1;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 2019;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2019);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 2019);
  Current = DXGPROCESS::GetCurrent();
  v37[1] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 6249;
    v11 = PsGetCurrentProcess(v10, v9);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v11,
      0LL,
      0LL,
      0LL);
    goto LABEL_44;
  }
  Destination = 0LL;
  *(_OWORD *)v28 = 0LL;
  v29 = 0LL;
  v8 = 0;
  v12 = 0LL;
  v30 = 0LL;
  v13 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v13 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v13, 0x28uLL);
  if ( *(_QWORD *)&v28[2] && (_DWORD)v29 )
  {
    v14 = 8LL * (unsigned int)v29;
    if ( !is_mul_ok((unsigned int)v29, 8uLL) )
    {
      v14 = -1LL;
    }
    v12 = (struct _D3DDDI_MULTISAMPLINGMETHOD *)operator new[](v14, 0x4B677844u, POOL_FLAG_PAGED);
    v30 = v12;
    if ( !v12 )
    {
      v8 = -1073741801;
      WdLogSingleEntry4(6LL, -1073741801LL, (unsigned int)Destination, DWORD1(Destination), (unsigned int)v29);
      WdLogGlobalForLineNumber = 6268;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"0x%I64x 0x%I64x 0x%I64x fails to allocate array of 0x%I64d D3DDDI_MULTISAMPLINGMETHOD",
        -1073741801LL,
        (unsigned int)Destination,
        DWORD1(Destination),
        (unsigned int)v29,
        0LL);
    }
  }
  if ( v8 >= 0 )
  {
    v36 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v39, Destination, (struct _KTHREAD **)Current, &v36, 1);
    v31 = 0LL;
    v15 = v36;
    if ( v36 )
    {
      v37[0] = 0LL;
      v38 = 0LL;
      PairingAdapters = DxgkpGetPairingAdapters(v36, DWORD1(Destination), 0LL, 0LL, v37, &v38, 0);
      v8 = PairingAdapters;
      v26 = PairingAdapters;
      if ( PairingAdapters >= 0 )
      {
        v17 = v37[0];
        if ( !v37[0] )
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
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v40, v17, 0LL);
        DXGADAPTER::ReleaseReference(v17);
        v18 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v40, 0LL);
        v8 = v18;
        v26 = v18;
        if ( v18 < 0 )
        {
          WdLogSingleEntry4(7LL, v18, (__int64)Current, (unsigned int)Destination, (__int64)v17);
          WdLogGlobalForLineNumber = 6359;
        }
        else
        {
          if ( *(_DWORD *)(*((_QWORD *)v17 + 396) + 96LL) > DWORD1(Destination) )
          {
            if ( *((_QWORD *)v17 + 397) )
            {
              MultisamplingMethodSetFromClientVidPnSource = DmmGetMultisamplingMethodSetFromClientVidPnSource(
                                                              v17,
                                                              DWORD1(Destination),
                                                              DWORD2(Destination),
                                                              HIDWORD(Destination),
                                                              v28[0],
                                                              (unsigned int)v29,
                                                              v12,
                                                              &v31);
              v8 = MultisamplingMethodSetFromClientVidPnSource;
              v26 = MultisamplingMethodSetFromClientVidPnSource;
              if ( MultisamplingMethodSetFromClientVidPnSource < 0 )
              {
                WdLogSingleEntry4(
                  3LL,
                  (unsigned int)v29,
                  DWORD1(Destination),
                  (__int64)v17,
                  MultisamplingMethodSetFromClientVidPnSource);
                WdLogGlobalForLineNumber = 6345;
                WdLogSingleEntry5(
                  3LL,
                  DWORD1(Destination),
                  (__int64)v17,
                  DWORD2(Destination),
                  HIDWORD(Destination),
                  v28[0]);
                WdLogGlobalForLineNumber = 6352;
              }
              goto LABEL_29;
            }
            v8 = -1073741637;
            WdLogSingleEntry2(7LL, (__int64)v17, -1073741637LL);
            WdLogGlobalForLineNumber = 6324;
          }
          else
          {
            v8 = -1073741811;
            WdLogSingleEntry3(3LL, -1073741811LL, (__int64)v17, DWORD1(Destination));
            WdLogGlobalForLineNumber = 6316;
          }
          v26 = v8;
        }
LABEL_29:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v40);
        goto LABEL_32;
      }
      WdLogSingleEntry3(3LL, (__int64)v15, DWORD1(Destination), PairingAdapters);
      WdLogGlobalForLineNumber = 6367;
    }
    else
    {
      v8 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, (unsigned int)Destination);
      WdLogGlobalForLineNumber = 6373;
      v26 = -1073741811;
    }
LABEL_32:
    if ( v8 >= 0 )
    {
      *(_DWORD *)(a1 + 32) = v31 >> 3;
      if ( v12 )
      {
        v20 = *(_QWORD *)(a1 + 24);
        v21 = 0;
        v32 = 0;
        v12 = v30;
        while ( v21 < (unsigned int)v29 )
        {
          v22 = (_QWORD *)(v20 + 12LL * v21);
          if ( (unsigned __int64)(v22 + 1) > MmUserProbeAddress || v22 + 1 <= v22 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          *v22 = v12[v21++];
          v32 = v21;
        }
        v8 = v26;
      }
    }
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v39);
  }
  if ( v12 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
  }
LABEL_44:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v33);
  }
  return (unsigned int)v8;
}
