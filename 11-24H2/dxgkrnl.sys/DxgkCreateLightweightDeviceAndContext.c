/*
 * XREFs of DxgkCreateLightweightDeviceAndContext
 * Callers:
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?NodeSupportsContextScheduling@ADAPTER_RENDER@@QEBA_NII@Z
 *     ?NodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEII@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCreateLightweightDeviceAndContext(struct _LUID *a1, _DWORD *a2, _DWORD *a3)
{
  struct DXGDEVICE *v4; // r14
  struct DXGPROCESS *Current; // rsi
  struct DXGADAPTER *v7; // rdi
  struct DXGADAPTER *v8; // rbx
  unsigned __int64 *v9; // rsi
  struct DXGADAPTER **v10; // rax
  struct DXGADAPTER *v11; // r13
  __int64 v12; // rdi
  struct DXGADAPTER *v13; // rdx
  unsigned __int64 *v14; // r13
  struct DXGADAPTER *v15; // rbx
  struct DXGADAPTER *v16; // rdx
  struct DXGADAPTER **v17; // rax
  int v18; // eax
  struct DXGDEVICE *v19; // r15
  unsigned int i; // edx
  DXGADAPTER **v21; // rcx
  int v22; // eax
  __int64 CurrentProcess; // rax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // r8
  struct DXGADAPTER *v27; // r10
  unsigned int v28; // edi
  unsigned int v29; // r8d
  ADAPTER_RENDER *v30; // r10
  char v31; // al
  struct _D3DDDI_CREATECONTEXTFLAGS v32; // r11d
  int v33; // eax
  struct DXGADAPTER *v34; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  struct DXGDEVICE *v36; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v37; // [rsp+78h] [rbp-88h]
  _DWORD *v38; // [rsp+80h] [rbp-80h]
  struct DXGADAPTER *v39[2]; // [rsp+88h] [rbp-78h] BYREF
  DXGADAPTER *v40; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v41; // [rsp+A0h] [rbp-60h] BYREF
  struct DXGADAPTER *v42; // [rsp+A8h] [rbp-58h]
  struct DXGCONTEXT *v43; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v44; // [rsp+B8h] [rbp-48h]
  _BYTE v45[16]; // [rsp+C0h] [rbp-40h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v46; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v47; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v48; // [rsp+108h] [rbp+8h]
  _BYTE v49[144]; // [rsp+110h] [rbp+10h] BYREF

  v38 = a3;
  *a2 = 0;
  *a3 = 0;
  v4 = 0LL;
  v44 = a2;
  v36 = 0LL;
  v43 = 0LL;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12854;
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
    return 3221225485LL;
  }
  v39[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v39, a1);
  v7 = v39[0];
  if ( !v39[0] )
  {
    WdLogSingleEntry3(3LL, a1->HighPart, a1->LowPart, -1073741811LL);
    WdLogGlobalForLineNumber = 12868;
    goto LABEL_46;
  }
  if ( (*((_DWORD *)v39[0] + 111) & 0x100) == 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v39[0], -1073741811LL);
    WdLogGlobalForLineNumber = 12881;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.",
      (__int64)v7,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_46:
    DXGADAPTER_REFERENCE::Assign(v39, 0LL);
    return 3221225711LL;
  }
  v8 = 0LL;
  v9 = (unsigned __int64 *)((char *)Current + 216);
  while ( 1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v9, 0);
    v9[1] = (unsigned __int64)KeGetCurrentThread();
    v34 = 0LL;
    v10 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v34);
    v11 = v39[0];
    LODWORD(v12) = DxgkpGetPairingAdapters(v39[0], 0, v10, &v35, 0LL, 0LL, 0);
    if ( (int)v12 < 0 )
    {
      goto LABEL_19;
    }
    v13 = v34;
    if ( !v34 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 12902;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"RenderAdapterRef", 12902LL, 0LL, 0LL, 0LL, 0LL);
      v13 = v34;
    }
    if ( v8 == v13 )
    {
      LODWORD(v12) = -1073741275;
      WdLogSingleEntry3(1LL, (__int64)v13, (__int64)v11, -1073741275LL);
      WdLogGlobalForLineNumber = 12915;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgkpGetPairingAdapters keeps returning same disabled adapter 0x%I64x for display adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v34,
        (__int64)v11,
        -1073741275LL,
        0LL,
        0LL);
      DXGADAPTER_REFERENCE::Assign(&v34, 0LL);
      v9[1] = 0LL;
      ExReleasePushLockExclusiveEx(v9, 0);
      KeLeaveCriticalRegion();
      goto LABEL_26;
    }
    v14 = (unsigned __int64 *)(*((_QWORD *)v13 + 397) + 24LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v14, 0);
    v15 = v39[0];
    v14[1] = (unsigned __int64)KeGetCurrentThread();
    v16 = v34;
    v42 = v15;
    if ( v34 == v15 )
    {
      goto LABEL_15;
    }
    v40 = 0LL;
    v17 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v40);
    LODWORD(v12) = DxgkpGetPairingAdapters(v15, 0, v17, &v41, 0LL, 0LL, 0);
    if ( (int)v12 < 0 )
    {
      DXGADAPTER_REFERENCE::Assign(&v40, 0LL);
      goto LABEL_18;
    }
    v8 = v34;
    if ( v34 == v40 )
    {
      break;
    }
    WdLogSingleEntry1(3LL, (__int64)v34);
    WdLogGlobalForLineNumber = 12943;
    DXGADAPTER_REFERENCE::Assign(&v40, 0LL);
    v14[1] = 0LL;
    ExReleasePushLockExclusiveEx(v14, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(&v34, 0LL);
    v9[1] = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
  }
  DXGADAPTER_REFERENCE::Assign(&v40, 0LL);
  v16 = v34;
  v15 = v42;
LABEL_15:
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v49, v16, v15);
  v18 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v49, 0LL);
  LODWORD(v12) = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry3(3LL, (__int64)v34, (__int64)v15, v18);
    WdLogGlobalForLineNumber = 12955;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
LABEL_18:
    v14[1] = 0LL;
    ExReleasePushLockExclusiveEx(v14, 0);
    KeLeaveCriticalRegion();
LABEL_19:
    DXGADAPTER_REFERENCE::Assign(&v34, 0LL);
    v9[1] = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
    v19 = v36;
    goto LABEL_20;
  }
  v19 = v36;
  for ( i = 0; ; i = v37 + 1 )
  {
    v37 = i;
    if ( i > 1 )
    {
      break;
    }
    v4 = v19;
    v21 = (DXGADAPTER **)*((_QWORD *)v34 + 397);
    v36 = 0LL;
    v22 = ADAPTER_RENDER::CreateDevice(v21, &v36, 0, 1, v15, 0, 0, i == 0, 0LL, 0LL, 0);
    v19 = v36;
    v12 = v22;
    if ( v22 >= 0 )
    {
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v49);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45, v19);
      v25 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v49, 0LL);
      LODWORD(v12) = v25;
      if ( v25 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v34, (__int64)v15, v25);
        WdLogGlobalForLineNumber = 13027;
LABEL_40:
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45);
        break;
      }
      v27 = v34;
      v47 = 0LL;
      v48 = 0;
      v28 = *((_DWORD *)v34 + 798);
      HIDWORD(v47) = v28;
      v48 = 1;
      if ( (*((_DWORD *)v34 + 111) & 0x10) != 0 )
      {
        memset(&v46, 0, 24);
        v46.Type = DXGKQAITYPE_PREFERREDGPUNODE;
        *(_OWORD *)&v46.OutputDataSize = 0LL;
        v46.pOutputData = &v47;
        v46.OutputDataSize = 12;
        if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v34, &v46, v26) < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 13050;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 13050LL, 0LL, 0LL, 0LL, 0LL);
        }
        v28 = HIDWORD(v47);
        v27 = v34;
      }
      ADAPTER_RENDER::NodeSupportsContextScheduling(*((ADAPTER_RENDER **)v27 + 397), 0, v28);
      v31 = ADAPTER_RENDER::NodeSupportsGpuVa(v30, 0, v29);
      v33 = DXGDEVICE::CreateContext(v19, &v43, v28, v48, v32, 0LL, 0, D3DKMT_CLIENTHINT_DX10, v31);
      LODWORD(v12) = v33;
      if ( v33 >= 0 )
      {
        goto LABEL_40;
      }
      WdLogSingleEntry2(4LL, (__int64)v34, v33);
      WdLogGlobalForLineNumber = 13071;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45);
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess();
      WdLogSingleEntry3(2LL, (__int64)v34, CurrentProcess, v12);
      WdLogGlobalForLineNumber = 12999;
      v24 = PsGetCurrentProcess();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create CDD DXGDEVICE for adapter 0x%I64x in process 0x%I64x (Status = 0x%I64x).",
        (__int64)v34,
        v24,
        v12,
        0LL,
        0LL);
      v15 = v42;
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
  v14[1] = 0LL;
  ExReleasePushLockExclusiveEx(v14, 0);
  KeLeaveCriticalRegion();
  DXGADAPTER_REFERENCE::Assign(&v34, 0LL);
  v9[1] = 0LL;
  ExReleasePushLockExclusiveEx(v9, 0);
  KeLeaveCriticalRegion();
  if ( (int)v12 >= 0 )
  {
    *v44 = *((_DWORD *)v19 + 117);
    *v38 = *((_DWORD *)v43 + 6);
    goto LABEL_23;
  }
LABEL_20:
  if ( v19 && _InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v36 + 2), v36);
  }
LABEL_23:
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v4 + 2), v4);
    }
  }
LABEL_26:
  DXGADAPTER_REFERENCE::Assign(v39, 0LL);
  return (unsigned int)v12;
}
