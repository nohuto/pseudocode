/*
 * XREFs of ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 * Callers:
 *     DxgkSetVidPnSourceOwner
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0MANAGEDPRIMARIESTRACKER@@QEAA@PEAVADAPTER_DISPLAY@@PEAVDXGPROCESS@@@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??1MANAGEDPRIMARIESTRACKER@@QEAA@XZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireWin32kDwmStateAndPDevLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DisableDWMCloneAndDWMVirtualMode@CCD_TOPOLOGY@@QEAAJPEAU_LUID@@I@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     __security_check_cookie
 *     DxgkGetGlobalRawmodeFlag
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyDisplayChange
 */

__int64 __fastcall DisableDWMVirtualModeOnVidPnSource(unsigned int a1, int a2)
{
  __int64 v3; // rsi
  struct _KTHREAD **Current; // rax
  __int64 v5; // rdi
  struct DXGDEVICE *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r9
  unsigned __int16 v10; // bx
  int v11; // eax
  const wchar_t *v12; // r9
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  unsigned int i; // edx
  __int64 v19; // r8
  unsigned __int16 v20; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v22[8]; // [rsp+68h] [rbp-98h] BYREF
  struct DXGDEVICE *v23; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v25[8]; // [rsp+90h] [rbp-70h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v26; // [rsp+98h] [rbp-68h]
  struct _LUID v27; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v28[64]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-10h]
  _BYTE v30[432]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v31[160]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v3 = a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v5 = (__int64)Current;
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3489;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3489LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v23 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v22, v3, Current, &v23);
  v7 = v23;
  if ( !v23 )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 3497;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v5) = -1073741811;
LABEL_24:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v22);
    return (unsigned int)v5;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v21, v23);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v24, (struct _KTHREAD **)v7 + 18);
  v8 = *((_QWORD *)v7 + 237);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 3507;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DisableDWMVirtualModeOnVidPnSource function cannot be called on a render only device (0x%I64x)",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v21);
    LODWORD(v5) = -1073741637;
    goto LABEL_24;
  }
  MANAGEDPRIMARIESTRACKER::MANAGEDPRIMARIESTRACKER(
    (MANAGEDPRIMARIESTRACKER *)v30,
    *(struct ADAPTER_DISPLAY **)(v8 + 3168),
    (struct DXGPROCESS *)v5);
  MANAGEDPRIMARIESTRACKER::AcquireWin32kDwmStateAndPDevLocks((MANAGEDPRIMARIESTRACKER *)v30);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v31, (__int64)v7, 1, v9, 0);
  LODWORD(v5) = COREDEVICEACCESS::AcquireExclusive((__int64)v31, 2);
  if ( (int)v5 < 0 )
  {
LABEL_23:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
    MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v30);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v21);
    goto LABEL_24;
  }
  v27 = *(struct _LUID *)(v8 + 412);
  COREDEVICEACCESS::Release((COREDEVICEACCESS *)v31);
  v10 = 8;
  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v28, 8LL, 0);
  v20 = 8;
  while ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v28, v10) >= v10 )
  {
    v11 = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v28, 0, 0, 0, &v20);
    v5 = v11;
    if ( v11 != -1073741789 )
    {
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(2LL, v11);
        v12 = L"Failed to set active topology, Status = 0x%I64x)";
        WdLogGlobalForLineNumber = 3554;
        goto LABEL_14;
      }
      v13 = CCD_TOPOLOGY::DisableDWMCloneAndDWMVirtualMode((CCD_TOPOLOGY *)v28, &v27, a2);
      v5 = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry1(2LL, v13);
        v12 = L"Failed to set physical mode/IHV clone, (Status = 0x%I64x)";
        WdLogGlobalForLineNumber = 3564;
        goto LABEL_14;
      }
      v14 = DxgkGetGlobalRawmodeFlag() ? 0x20000 : 0;
      v15 = CCD_TOPOLOGY::Functionalize((CCD_TOPOLOGY *)v28, v14, 0);
      v5 = v15;
      if ( v15 >= 0 )
      {
        v25[0] = 0;
        CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v25, 0LL, 0x39u, 0);
        v16 = CCD_TOPOLOGY::ApplyTopology((CCD_TOPOLOGY *)v28, v14, v26);
        v5 = v16;
        if ( v16 >= 0 )
        {
          v17 = *(_QWORD *)(v29 + 48);
          if ( v17 )
          {
            for ( i = 0; i < *(_DWORD *)(v29 + 40); ++i )
            {
              v19 = 340LL * i;
              if ( *(_DWORD *)(v19 + v17 + 88) || *(_DWORD *)(v19 + v17 + 92) || *(_DWORD *)(v19 + v17 + 124) )
              {
                DxgkNotifyDisplayChange(0);
                break;
              }
            }
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v16);
          WdLogGlobalForLineNumber = 3590;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to apply the new topology, (Status = 0x%I64x)",
            v5,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v25);
      }
      else
      {
        WdLogSingleEntry1(2LL, v15);
        v12 = L"Failed to functionalize the new topology, (Status = 0x%I64x)";
        WdLogGlobalForLineNumber = 3579;
LABEL_14:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, v5, 0LL, 0LL, 0LL, 0LL);
      }
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v28);
      goto LABEL_23;
    }
    v10 = v20;
  }
  WdLogSingleEntry1(6LL, v10);
  WdLogGlobalForLineNumber = 3545;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to reserve the memory for active topology. (RequiredPathsCount = %I64u)",
    v10,
    0LL,
    0LL,
    0LL,
    0LL);
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v28);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
  MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v30);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v21);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v22);
  return 3221225495LL;
}
