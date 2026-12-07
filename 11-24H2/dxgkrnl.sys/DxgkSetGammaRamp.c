/*
 * XREFs of DxgkSetGammaRamp
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGK_GAMMA_RAMP@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?MonitorNotifyDXGIGammaRampChange@@YAJPEAXI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?SetDeviceGammaRamp@DXGDEVICE@@QEAAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetGammaRamp(const volatile void *a1)
{
  struct DXGPROCESS *Current; // r12
  unsigned int v3; // ebx
  struct DXGDEVICE *v5; // rsi
  __int64 v6; // r13
  signed int v7; // edi
  __int64 v8; // r9
  int v9; // eax
  DXGK_GAMMA_RAMP *v10; // rax
  DXGK_GAMMA_RAMP *v11; // rdi
  __int64 v12; // r15
  size_t v13; // r8
  const void *v14; // rdx
  void *v15; // r9
  char *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // r8
  int v19; // eax
  char v20; // al
  unsigned int v21; // [rsp+50h] [rbp-118h] BYREF
  __int128 Destination; // [rsp+58h] [rbp-110h] BYREF
  void *Src[2]; // [rsp+68h] [rbp-100h]
  struct DXGDEVICE *v24; // [rsp+78h] [rbp-F0h] BYREF
  _BYTE v25[8]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE v26[16]; // [rsp+88h] [rbp-E0h] BYREF
  ReferenceCounted *v27; // [rsp+98h] [rbp-D0h]
  _BYTE v28[160]; // [rsp+A0h] [rbp-C8h] BYREF

  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v3 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4215;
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
    return v3;
  }
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, a1, 0x20uLL);
  v24 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v25, Destination, (struct _KTHREAD **)Current, &v24);
  v5 = v24;
  if ( !v24 )
  {
    v3 = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 4240;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_36:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v25);
    return v3;
  }
  v6 = *((_QWORD *)v24 + 237);
  if ( !v6 )
  {
    v3 = -1073741637;
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741637LL);
    WdLogGlobalForLineNumber = 4250;
    goto LABEL_36;
  }
  v7 = 0;
  v3 = -1073741811;
  if ( DWORD2(Destination) == 2 )
  {
    v7 = (*(_DWORD *)(v6 + 2496) & 1) == 0 ? 0xC000000D : 0;
    if ( LODWORD(Src[1]) != 1536 )
    {
      v7 = -1073741811;
    }
  }
  else if ( DWORD2(Destination) != 3 || LODWORD(Src[1]) != 12324 )
  {
    v7 = -1073741811;
  }
  if ( v7 < 0 )
  {
    WdLogSingleEntry3(3LL, SDWORD2(Destination), (unsigned int)Destination, v7);
    WdLogGlobalForLineNumber = 4289;
LABEL_19:
    v3 = v7;
    goto LABEL_36;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26, v24);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v28, (__int64)v5, 1, v8, 0);
  if ( *(_BYTE *)(*(_QWORD *)(v6 + 3168) + 291LL) )
  {
    v9 = COREDEVICEACCESS::AcquireExclusive((__int64)v28, 1);
  }
  else
  {
    v9 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v28, 0LL);
  }
  v7 = v9;
  if ( v9 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
    goto LABEL_19;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v6 + 3168) + 96LL) != *((_DWORD *)v5 + 476) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4314;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->GetDisplayCore()->GetNumVidPnSources() == pDevice->GetNumVidPnSources()",
      4314LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)v5 + 476) <= DWORD1(Destination) )
  {
    WdLogSingleEntry3(3LL, (__int64)v5, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 4321;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
    goto LABEL_36;
  }
  v10 = (DXGK_GAMMA_RAMP *)operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v10 )
  {
    v11 = DXGK_GAMMA_RAMP::DXGK_GAMMA_RAMP(v10);
  }
  else
  {
    v11 = 0LL;
  }
  v27 = v11;
  if ( !v11 )
  {
    WdLogSingleEntry1(6LL, (__int64)v5);
    WdLogGlobalForLineNumber = 4334;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Unable to allocate gamma ramp.",
      (__int64)v5,
      0LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
    v3 = -1073741801;
    goto LABEL_36;
  }
  LODWORD(v12) = DXGK_GAMMA_RAMP::Initialize(v11, SDWORD2(Destination), 0LL);
  if ( (int)v12 < 0 )
  {
    ReferenceCounted::Release(v11);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
    v3 = v12;
    goto LABEL_36;
  }
  v13 = LODWORD(Src[1]);
  v14 = Src[0];
  v15 = (void *)*((_QWORD *)v11 + 4);
  v16 = (char *)Src[0] + LODWORD(Src[1]);
  if ( v16 < Src[0] || (unsigned __int64)v16 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v15, v14, v13);
  DXGDEVICE::SetDeviceGammaRamp(v5, DWORD1(Destination), v11);
  v17 = 0LL;
  v21 = -1;
  while ( 1 )
  {
    v18 = v17++;
    if ( (int)DmmEnumClientVidPnPathTargetsFromSource((_QWORD *)v6, DWORD1(Destination), v18, &v21) < 0 || v21 == -1 )
    {
      break;
    }
    v19 = MonitorNotifyDXGIGammaRampChange((DXGADAPTER *)v6, v21);
    v12 = v19;
    if ( v19 < 0 )
    {
      WdLogSingleEntry1(2LL, v19);
      WdLogGlobalForLineNumber = 4384;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to DXGI gamma ramp, (Status == 0x%I64x)!",
        v12,
        0LL,
        0LL,
        0LL,
        0LL);
      break;
    }
  }
  v20 = *((_BYTE *)Current + 412);
  *((_BYTE *)Current + 412) = 1;
  if ( !v20 )
  {
    DxgkLogCodePointPacket(0x5Eu, 3u, v12, 0, *(_QWORD *)(v6 + 412));
  }
  ReferenceCounted::Release(v11);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v25);
  return (unsigned int)v12;
}
