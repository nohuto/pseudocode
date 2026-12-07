/*
 * XREFs of DxgkCreateContext
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?GetBitCount@@YAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHighestBitPos@@YAII@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateContext(struct DXGCONTEXT *a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD **Current; // rdi
  unsigned int v5; // edi
  const volatile void *v6; // rdx
  struct DXGDEVICE *v7; // r14
  int v8; // r8d
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r9
  int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // r8
  _DWORD *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  size_t v20; // r8
  const void *v21; // rdx
  char *v22; // rcx
  volatile void *v23; // rcx
  volatile void *v24; // rcx
  volatile void *v25; // rcx
  volatile void *v26; // rcx
  volatile void *v27; // rcx
  volatile void *v28; // rcx
  volatile void *v29; // rcx
  int v30; // [rsp+50h] [rbp-1A8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-1A0h]
  char v32; // [rsp+60h] [rbp-198h]
  _BYTE v33[8]; // [rsp+68h] [rbp-190h] BYREF
  struct DXGDEVICE *v34; // [rsp+70h] [rbp-188h] BYREF
  struct DXGCONTEXT *v35; // [rsp+78h] [rbp-180h] BYREF
  int Source; // [rsp+80h] [rbp-178h] BYREF
  int v37; // [rsp+84h] [rbp-174h] BYREF
  int v38; // [rsp+88h] [rbp-170h] BYREF
  _DWORD *v39; // [rsp+90h] [rbp-168h]
  _BYTE v40[24]; // [rsp+98h] [rbp-160h] BYREF
  void *Destination[12]; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v42; // [rsp+110h] [rbp-E8h] BYREF
  __int64 v43; // [rsp+118h] [rbp-E0h] BYREF
  __int64 v44; // [rsp+120h] [rbp-D8h] BYREF
  __int64 v45; // [rsp+128h] [rbp-D0h] BYREF
  _BYTE v46[160]; // [rsp+130h] [rbp-C8h] BYREF

  v35 = a1;
  v30 = -1;
  v31 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 2039;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2039);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 2039);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 28;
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
LABEL_33:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v30);
      }
    }
    return v5;
  }
  memset(Destination, 0, sizeof(Destination));
  v6 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v6 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v6, 0x60uLL);
  v34 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v33, (unsigned int)Destination[0], Current, &v34);
  v7 = v34;
  if ( !v34 )
  {
    v5 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 53;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      LODWORD(Destination[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_32:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v33);
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v34 + 2) + 16LL) + 2512LL) & 1) != 0 )
  {
    GetHighestBitPos((unsigned int)Destination[1]);
    if ( (unsigned int)GetBitCount(v8) > 1 )
    {
      v5 = -1073741811;
      WdLogSingleEntry2(3LL, (unsigned int)v9, -1073741811LL);
      WdLogGlobalForLineNumber = 77;
      goto LABEL_32;
    }
    if ( (unsigned int)v11 >= *(_DWORD *)(v10 + 296) )
    {
      v5 = -1073741811;
      WdLogSingleEntry2(3LL, v9, -1073741811LL);
      WdLogGlobalForLineNumber = 85;
      goto LABEL_32;
    }
    if ( HIDWORD(Destination[0]) >= *(unsigned __int16 *)(344 * v11 + *(_QWORD *)(v10 + 3040)) )
    {
      v5 = -1073741811;
      WdLogSingleEntry2(3LL, HIDWORD(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 93;
      goto LABEL_32;
    }
  }
  else if ( HIDWORD(Destination[0]) || LODWORD(Destination[1]) )
  {
    v5 = -1073741811;
    WdLogSingleEntry3(3LL, HIDWORD(Destination[0]), LODWORD(Destination[1]), -1073741811LL);
    WdLogGlobalForLineNumber = 65;
    goto LABEL_32;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v40, v7);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v46, (__int64)v7, 0, v12, 0);
  v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v46, 0LL);
  if ( v13 >= 0 )
  {
    v17 = 0LL;
    v39 = 0LL;
    if ( Destination[2] )
    {
      if ( LODWORD(Destination[3]) )
      {
        v17 = operator new[](LODWORD(Destination[3]), 0x4B677844u, POOL_FLAG_PAGED);
        v39 = v17;
        if ( !v17 )
        {
          v5 = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)v7, LODWORD(Destination[3]), -1073741801LL);
          WdLogGlobalForLineNumber = 131;
          goto LABEL_31;
        }
        v20 = LODWORD(Destination[3]);
        v21 = Destination[2];
        v22 = (char *)Destination[2] + LODWORD(Destination[3]);
        if ( v22 < Destination[2] || (unsigned __int64)v22 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v17, v21, v20);
LABEL_44:
        v35 = 0LL;
        v13 = DXGDEVICE::CreateContext(
                v7,
                &v35,
                SHIDWORD(Destination[0]),
                (unsigned int)Destination[1],
                *(struct _D3DDDI_CREATECONTEXTFLAGS *)((char *)&Destination[1] + 4),
                v17,
                (unsigned int)Destination[3],
                SHIDWORD(Destination[3]),
                0);
        if ( v13 >= 0 )
        {
          Source = *((_DWORD *)v35 + 6);
          v42 = *((_QWORD *)v35 + 7);
          v43 = *((_QWORD *)v35 + 6);
          v44 = *((_QWORD *)v35 + 11);
          v37 = *((_DWORD *)v35 + 18);
          v45 = *((_QWORD *)v35 + 15);
          v38 = *((_DWORD *)v35 + 26);
          v23 = (char *)a1 + 32;
          if ( (unsigned __int64)a1 + 32 >= MmUserProbeAddress )
          {
            v23 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v23, &Source, 4uLL);
          v24 = (char *)a1 + 40;
          if ( (unsigned __int64)a1 + 40 >= MmUserProbeAddress )
          {
            v24 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v24, &v42, 8uLL);
          v25 = (char *)a1 + 48;
          if ( (unsigned __int64)a1 + 48 >= MmUserProbeAddress )
          {
            v25 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v25, &v43, 8uLL);
          v26 = (char *)a1 + 56;
          if ( (unsigned __int64)a1 + 56 >= MmUserProbeAddress )
          {
            v26 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v26, &v44, 8uLL);
          v27 = (char *)a1 + 64;
          if ( (unsigned __int64)a1 + 64 >= MmUserProbeAddress )
          {
            v27 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v27, &v37, 4uLL);
          v28 = (char *)a1 + 72;
          if ( (unsigned __int64)a1 + 72 >= MmUserProbeAddress )
          {
            v28 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v28, &v45, 8uLL);
          v29 = (char *)a1 + 80;
          if ( (unsigned __int64)a1 + 80 >= MmUserProbeAddress )
          {
            v29 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v29, &v38, 4uLL);
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
        goto LABEL_22;
      }
    }
    else if ( !LODWORD(Destination[3]) )
    {
      goto LABEL_44;
    }
    v5 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)Destination[2], LODWORD(Destination[3]), -1073741811LL);
    WdLogGlobalForLineNumber = 119;
LABEL_31:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v46);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v40);
    goto LABEL_32;
  }
LABEL_22:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v46);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v40);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v33);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
  if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v30);
  }
  return (unsigned int)v13;
}
