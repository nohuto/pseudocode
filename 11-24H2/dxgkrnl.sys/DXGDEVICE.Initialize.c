/*
 * XREFs of ?Initialize@DXGDEVICE@@QEAAJEE@Z
 * Callers:
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?DdiCreateDevice@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetKmdProcessHandle@DXGPROCESS@@QEBAPEAXI@Z
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?IsGpuVirtualAddressingSupported@DXGADAPTER@@QEBAEXZ
 *     ?OpenAdapter@DXGPROCESS@@QEAAJPEAVADAPTER_RENDER@@_N@Z
 *     ?VmBusSendCreateDevice@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAIIU_D3DKMT_CREATEDEVICEFLAGS@@EPEAVCRefCountedBuffer@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 */

__int64 __fastcall DXGDEVICE::Initialize(DXGDEVICE *this, char a2, unsigned __int8 a3)
{
  __int64 v3; // rdi
  int v5; // r15d
  DXGADAPTER *v7; // rcx
  struct _KTHREAD **Current; // rax
  unsigned int v9; // eax
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  int v14; // r8d
  _ERESOURCE *v15; // rax
  NTSTATUS v16; // eax
  int v17; // esi
  _KEVENT *v18; // rax
  _QWORD *v19; // r8
  int Value; // edx
  int v21; // eax
  __int64 v22; // rax
  __int64 result; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  void *KmdProcessHandle; // rax
  ADAPTER_RENDER *v27; // rcx
  __int64 v28; // r8
  int *v29; // rsi
  int v30; // edx
  int v31; // ecx
  int v32; // eax
  unsigned int v33; // r8d
  __int64 v34; // rax
  int v35; // eax
  unsigned int v36; // r14d
  __int64 v37; // r14
  unsigned __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // rdi
  DXGPROCESS *v42; // rdi
  __int64 v43; // r14
  int v44; // r15d
  int v45; // r12d
  int v46; // r13d
  int v47; // esi
  __int64 ProcessID; // rax
  __int64 v49; // r14
  __int64 v50; // rsi
  DXGGLOBAL *Global; // rax
  __int64 v52; // rax
  _DWORD *v53; // rax
  int HostProcess; // edx
  int Device; // eax
  __int64 v56; // [rsp+30h] [rbp-61h]
  __int64 v57; // [rsp+40h] [rbp-51h]
  __int64 v58; // [rsp+48h] [rbp-49h]
  unsigned int v59; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v60[20]; // [rsp+7Ch] [rbp-15h]
  _BYTE v61[24]; // [rsp+90h] [rbp-1h] BYREF
  _DXGKARG_CREATEDEVICE v62; // [rsp+A8h] [rbp+17h] BYREF
  unsigned __int8 v63; // [rsp+F8h] [rbp+67h]

  v3 = *((_QWORD *)this + 2);
  v5 = a3;
  v7 = *(DXGADAPTER **)(v3 + 16);
  if ( (*((_DWORD *)v7 + 756) & 8) != 0
    && (*((_DWORD *)v7 + 629) & 0x80u) == 0
    && !DXGADAPTER::IsGpuVirtualAddressingSupported(v7) )
  {
    v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 176), *((_QWORD *)this + 5), 0LL);
    if ( v52 && *((_QWORD *)this + 5) != v52 )
    {
      v17 = -1071775744;
      WdLogSingleEntry3(3LL, (__int64)this, v52, -1071775744LL);
      WdLogGlobalForLineNumber = 1002;
      return (unsigned int)v17;
    }
    *((_BYTE *)this + 1917) |= 4u;
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 184LL));
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v61, Current);
  v9 = HMGRTABLE::AllocHandle((unsigned int *)(*((_QWORD *)this + 5) + 280LL), (__int64)this, 3, 0, 0);
  *((_DWORD *)this + 117) = v9;
  v10 = v9;
  if ( !v9 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 1021;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v61);
    return 3221225495LL;
  }
  v11 = *((_QWORD *)this + 5);
  v12 = (v9 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v12 < *(_DWORD *)(v11 + 296) )
  {
    v13 = *(_QWORD *)(v11 + 280);
    v14 = *(_DWORD *)(v13 + 16 * v12 + 8);
    if ( (((unsigned int)v10 >> 25) & 0x60) == (*(_BYTE *)(v13 + 16 * v12 + 8) & 0x60)
      && (v14 & 0x2000) == 0
      && (v14 & 0x1F) != 0 )
    {
      *(_DWORD *)(v13 + 16 * ((v10 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v61);
  v15 = (_ERESOURCE *)operator new(0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 17) = v15;
  if ( !v15 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 1039;
    return 3221225495LL;
  }
  v16 = ExInitializeResourceLite(v15);
  v17 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v16);
    WdLogGlobalForLineNumber = 1048;
    return (unsigned int)v17;
  }
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    v53 = operator new[](0x14uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)this + 60) = v53;
    if ( v53 )
    {
      *(_QWORD *)v53 = 0LL;
      v53[2] = 4;
      v53[3] = 1;
      *(_DWORD *)(*((_QWORD *)this + 60) + 16LL) = 0;
      HostProcess = DXGPROCESS::GetHostProcess(*((DXGPROCESS **)this + 5));
      if ( !HostProcess )
      {
        WdLogSingleEntry1(2LL, -1073741823LL);
        WdLogGlobalForLineNumber = 1071;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get host adapter process, returning 0x%I64x",
          -1073741823LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225473LL;
      }
      v29 = (int *)((char *)this + 464);
      Device = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateDevice(
                 (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4712LL),
                 HostProcess,
                 *(struct _D3DKMT_CREATEDEVICEFLAGS *)((char *)this + 488),
                 *((_DWORD *)this + 116) == 2,
                 *((struct CRefCountedBuffer **)this + 60));
      *((_DWORD *)this + 118) = Device;
      if ( !Device )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1080;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to create device on the host",
          1080LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return -1073741823LL;
      }
      goto LABEL_29;
    }
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1058;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate m_pVidSchErrorCode",
      1058LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v18 = (_KEVENT *)operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 241) = v18;
  if ( !v18 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 1091;
    return 3221225495LL;
  }
  KeInitializeEvent(v18, NotificationEvent, 1u);
  v19 = (_QWORD *)*((_QWORD *)this + 2);
  *(_OWORD *)&v62.Flags.0 = 0LL;
  v62.hDevice = this;
  if ( (*(_DWORD *)(v19[2] + 2512LL) & 1) != 0 )
  {
    if ( (*((_BYTE *)this + 1917) & 8) != 0 || (*((_DWORD *)this + 122) & 8) != 0 )
    {
      Value = v62.Flags.Value | 2;
      v62.Flags.Value |= 2u;
    }
    else
    {
      Value = v62.Flags.Value;
    }
  }
  else
  {
    Value = (_DWORD)this + 624;
    v62.pInfo = (DXGK_DEVICEINFO *)((char *)this + 624);
  }
  if ( (*(_DWORD *)(v19[2] + 444LL) & 0x10) != 0 )
  {
    v21 = v5 << 31;
    LOBYTE(v5) = 1;
    v62.Flags.Value = Value & 0x7FFFFFFF | v21;
  }
  *((_BYTE *)this + 1913) = a2;
  *((_BYTE *)this + 1914) = v5;
  v22 = (*(__int64 (__fastcall **)(_QWORD, DXGDEVICE *))(*(_QWORD *)(v19[95] + 8LL) + 360LL))(v19[96], this);
  *((_QWORD *)this + 99) = v22;
  if ( !v22 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 1143;
    return 3221225495LL;
  }
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 368LL))(v22);
  if ( (int)result < 0 )
  {
    return result;
  }
  v17 = DXGPROCESS::OpenAdapter(*((DXGPROCESS **)this + 5), *((struct ADAPTER_RENDER **)this + 2), 1);
  if ( v17 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    WdLogGlobalForLineNumber = 1161;
    return (unsigned int)v17;
  }
  v24 = *((_QWORD *)this + 2);
  *((_BYTE *)this + 1918) = 1;
  v25 = *(_QWORD *)(v24 + 16);
  if ( (*(_DWORD *)(v25 + 2516) & 0x80u) != 0 )
  {
    v49 = *((_QWORD *)this + 5);
    v50 = *(unsigned int *)(v25 + 240);
    Global = DXGGLOBAL::GetGlobal();
    if ( (unsigned int)v50 < (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global) )
    {
      _mm_lfence();
      v62.Pasid = **(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v49 + 48) + 8 * v50) + 24LL);
    }
  }
  KmdProcessHandle = DXGPROCESS::GetKmdProcessHandle(
                       *((DXGPROCESS **)this + 5),
                       *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 240LL));
  v27 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v62.hKmdProcess = KmdProcessHandle;
  v17 = ADAPTER_RENDER::DdiCreateDevice(v27, &v62, v28);
  if ( v17 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    WdLogGlobalForLineNumber = 1177;
    return (unsigned int)v17;
  }
  v29 = (int *)((char *)this + 464);
  v30 = *((_DWORD *)this + 116);
  v31 = 0;
  *((_QWORD *)this + 77) = v62.hDevice;
  *(_OWORD *)v60 = 0LL;
  if ( v30 == 2 )
  {
    v31 = 8;
  }
  v32 = 0;
  if ( v30 == 1 )
  {
    v32 = 32;
  }
  v33 = v32 | v31 & 0xFFFFFFDF | (2 * (a2 & 1 | (2 * (v5 & 1))));
  *(_QWORD *)&v60[12] = *((_QWORD *)this + 60);
  v34 = *((_QWORD *)this + 2);
  v59 = v33;
  v35 = (*(__int64 (__fastcall **)(DXGDEVICE *, unsigned int *, char *))(*(_QWORD *)(*(_QWORD *)(v34 + 736) + 8LL)
                                                                       + 112LL))(
          this,
          &v59,
          (char *)this + 800);
  v36 = v35;
  if ( v35 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v35);
    result = v36;
    WdLogGlobalForLineNumber = 1197;
    return result;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 1032LL))(
    *((_QWORD *)this + 99),
    *((_QWORD *)this + 100));
LABEL_29:
  v37 = *((_QWORD *)this + 5);
  v38 = *((unsigned int *)this + 117);
  *((_DWORD *)this + 152) = 1;
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v37 + 248));
  v39 = ((unsigned int)v38 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v39 < *(_DWORD *)(v37 + 296) )
  {
    v40 = *(_QWORD *)(v37 + 280);
    if ( (((unsigned int)v38 >> 25) & 0x60) == (*(_BYTE *)(v40 + 16 * v39 + 8) & 0x60)
      && (*(_DWORD *)(v40 + 16 * v39 + 8) & 0x1F) != 0 )
    {
      v41 = 2 * ((v38 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v40 + 8 * v41 + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v29 = (int *)((char *)this + 464);
      }
      *(_DWORD *)(*(_QWORD *)(v37 + 280) + 8 * v41 + 8) &= ~0x2000u;
    }
  }
  *(_QWORD *)(v37 + 256) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v37 + 248), 0);
  KeLeaveCriticalRegion();
  WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 117), *((_QWORD *)this + 5));
  WdLogGlobalForLineNumber = 1221;
  if ( bTracingEnabled )
  {
    v42 = (DXGPROCESS *)*((_QWORD *)this + 5);
    v43 = *((_QWORD *)this + 14);
    v44 = *((_DWORD *)this + 118);
    v45 = *((_DWORD *)this + 117);
    v46 = *((unsigned __int8 *)this + 1914);
    v47 = *v29;
    v63 = *((_BYTE *)this + 1913);
    ProcessID = DXGPROCESS::GetProcessID(v42);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      LODWORD(v58) = v46;
      LODWORD(v57) = v63;
      LODWORD(v56) = v47;
      McTemplateK0ppqpttqpqp_EtwWriteTransfer(
        *((_QWORD *)this + 2),
        &EventCreateDevice,
        *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
        ProcessID,
        *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
        v56,
        this,
        v57,
        v58,
        v45,
        v42,
        v44,
        v43);
    }
  }
  return 0LL;
}
