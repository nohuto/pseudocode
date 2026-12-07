/*
 * XREFs of ?UpdatePresentStats@BLTQUEUE@@AEAAXPEAVBLTENTRY@@PEAU__BLTWAITINFO@1@@Z
 * Callers:
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?QuantizeVSync@BLTQUEUE@@QEAAXKPEA_J0@Z
 *     ?SwapChainGetSetMetaDataInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@ID@Z
 *     __security_check_cookie
 *     McTemplateK0qxqddditiii_EtwWriteTransfer
 *     McTemplateK0ttddii_EtwWriteTransfer
 */

void __fastcall BLTQUEUE::UpdatePresentStats(BLTQUEUE *this, struct BLTENTRY *a2, struct BLTQUEUE::__BLTWAITINFO *a3)
{
  __int64 v5; // rbx
  int v6; // r15d
  unsigned __int64 *v7; // rcx
  __int64 v8; // r12
  __int64 v9; // rsi
  struct DXGSWAPCHAIN **v10; // rcx
  struct DXGSWAPCHAIN *v11; // rcx
  char v12; // r9
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r10
  __int64 v16; // r8
  LONGLONG v17; // rbx
  LONGLONG v18; // r15
  unsigned __int8 v19; // cl
  __int64 v20; // rax
  unsigned __int8 v21; // [rsp+70h] [rbp-59h]
  int v22; // [rsp+7Ch] [rbp-4Dh]
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-49h] BYREF
  __int64 QuadPart; // [rsp+88h] [rbp-41h] BYREF
  struct BLTQUEUE::__BLTWAITINFO *v25; // [rsp+90h] [rbp-39h]
  struct _D3DKMT_GETSETSWAPCHAINMETADATA v26; // [rsp+98h] [rbp-31h] BYREF
  _BYTE v27[8]; // [rsp+C0h] [rbp-9h] BYREF
  PULONG_PTR PushLock; // [rsp+C8h] [rbp-1h]
  int v29; // [rsp+D0h] [rbp+7h]
  __int128 v30; // [rsp+D8h] [rbp+Fh] BYREF

  v25 = a3;
  PerformanceFrequency.QuadPart = 0LL;
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v27, (struct _KTHREAD **)this + 53, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v27);
  QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
  v5 = QuadPart;
  BLTQUEUE::QuantizeVSync(this, 1, (__int64 *)&PerformanceFrequency, &QuadPart);
  v6 = *((_DWORD *)this + 118);
  v7 = PushLock;
  v8 = *((unsigned int *)a2 + 15);
  v9 = *((_QWORD *)this + 60);
  v29 = 0;
  PushLock[1] = 0LL;
  v22 = v6;
  ExReleasePushLockExclusiveEx(v7, 0);
  KeLeaveCriticalRegion();
  KeWaitForSingleObject((char *)this + 2840, Executive, 0, 0, 0LL);
  v10 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
  if ( !v10 || (*((_DWORD *)a2 + 16) & 8) != 0 )
  {
    v12 = 0;
    goto LABEL_5;
  }
  v26.hNtSwapChain = 0LL;
  v26.bGlobalMetaData = 1;
  v26.bProducer = 1;
  *(_QWORD *)&v26.DataCopied = 0LL;
  v30 = 0LL;
  v11 = *v10;
  v26.pBuffer = &v30;
  v26.bSetMetaData = 0;
  v26.BufferSize = 16;
  if ( (int)SwapChainGetSetMetaDataInternal(v11, &v26, 0, 0) < 0
    || v26.DataCopied != 16
    || (v16 = DWORD1(v30), !DWORD1(v30)) )
  {
    v12 = 0;
LABEL_5:
    v13 = 1;
    goto LABEL_6;
  }
  *((_BYTE *)this + 352) = 1;
  v17 = v5 - *((_QWORD *)a2 + 67);
  v18 = PerformanceFrequency.QuadPart / 10;
  v19 = 0;
  if ( (unsigned int)v16 >= (unsigned int)v8 )
  {
    v20 = *((unsigned int *)a2 + 17);
    if ( !(_DWORD)v20 || v20 <= *((_QWORD *)this + 59) )
    {
      v19 = 1;
    }
  }
  v21 = v19;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0ttddii_EtwWriteTransfer(
      v19,
      (unsigned __int128)(PerformanceFrequency.QuadPart * (__int128)0x6666666666666667LL) >> 64,
      v16,
      v17 > v18,
      v19,
      v16,
      v8,
      *((_QWORD *)this + 59),
      *((_DWORD *)a2 + 17));
    v16 = DWORD1(v30);
  }
  if ( v17 > v18 )
  {
    WdLogSingleEntry2(3LL, v8, v16);
    WdLogGlobalForLineNumber = 3973;
LABEL_17:
    v6 = v22;
    v12 = 1;
    v13 = 1;
    goto LABEL_6;
  }
  if ( v21 )
  {
    goto LABEL_17;
  }
  LODWORD(v8) = *((_DWORD *)this + 80);
  v6 = *((_DWORD *)this + 81);
  *(_DWORD *)v25 |= 2u;
  v13 = 0;
  v12 = 0;
LABEL_6:
  v14 = *((unsigned int *)this + 118);
  v15 = *((_QWORD *)this + 60);
  *((_QWORD *)this + 42) = v15;
  *((_DWORD *)this + 80) = v8;
  *((_DWORD *)this + 81) = v6;
  *((_DWORD *)this + 82) = v14;
  *((_DWORD *)this + 744) = v14;
  if ( v13 )
  {
    *((_QWORD *)this + 45) = *((_QWORD *)a2 + 67);
    *((_QWORD *)this + 46) = v9;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qxqddditiii_EtwWriteTransfer(
      *((_QWORD *)this + 46),
      *((_QWORD *)this + 45),
      v14,
      1,
      *((_QWORD *)this + 31),
      *((_DWORD *)this + 65),
      v8,
      v6,
      v14,
      v15,
      v12,
      *((_QWORD *)this + 45),
      *((_QWORD *)this + 46),
      *((_QWORD *)this + 46) - *((_QWORD *)this + 45));
  }
  KeReleaseMutex((PRKMUTEX)((char *)this + 2840), 0);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v27);
}
