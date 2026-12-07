/*
 * XREFs of DxgkUnlock2Internal
 * Callers:
 *     ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 *     DxgkUnlock2
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 *     ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkUnlock2Internal(DXGDEVICE *this, __int64 a2, __int64 a3, __int64 a4)
{
  volatile signed __int32 *v4; // rbx
  unsigned int v5; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  int v13; // ecx
  _EX_RUNDOWN_REF *v14; // rdx
  struct DXGALLOCATION *v15; // rbx
  DXGDEVICE *v16; // r9
  int v17; // eax
  int v18; // edi
  struct DXGTHREAD *DxgThread; // rax
  struct DXG_VMBUS_CHANNEL_BASE *v21; // r12
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // eax
  __int64 v25; // rdx
  int v26; // ecx
  _EX_RUNDOWN_REF *v27; // rdx
  struct DXGALLOCATION *v28; // rbx
  __int64 v29; // rdi
  struct DXGTHREAD *Current; // rax
  unsigned int v31; // edi
  __int64 v32; // rsi
  unsigned int v33; // edi
  struct DXGKVMB_COMMAND_BASE *v34; // rcx
  int v35; // eax
  int v36; // eax
  __int64 v37; // [rsp+20h] [rbp-E0h]
  struct DXGALLOCATION *v38; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGALLOCATION *v39; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGTHREAD *v40; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v41[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v42; // [rsp+80h] [rbp-80h]

  v4 = (volatile signed __int32 *)(a3 + 248);
  v5 = *(_DWORD *)(a4 + 4);
  if ( *(_BYTE *)(a2 + 209) )
  {
    v21 = (struct DXG_VMBUS_CHANNEL_BASE *)(a2 + 4712);
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v4, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v4, v22, v23);
      ExAcquirePushLockSharedEx((PULONG_PTR)v4, 0);
    }
    _InterlockedIncrement(v4 + 4);
    v24 = (v5 >> 6) & 0xFFFFFF;
    if ( v24 < *(_DWORD *)(a3 + 296) )
    {
      v25 = *(_QWORD *)(a3 + 280) + 16LL * v24;
      if ( ((v5 >> 25) & 0x60) == (*(_BYTE *)(v25 + 8) & 0x60) && (*(_DWORD *)(v25 + 8) & 0x2000) == 0 )
      {
        v26 = *(_DWORD *)(v25 + 8) & 0x1F;
        if ( v26 )
        {
          if ( v26 == 5 )
          {
            v27 = *(_EX_RUNDOWN_REF **)v25;
LABEL_32:
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v39, v27);
            _InterlockedDecrement(v4 + 4);
            ExReleasePushLockSharedEx((PULONG_PTR)v4, 0);
            KeLeaveCriticalRegion();
            v28 = v39;
            if ( v39 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v39 + 1) + 16LL) + 16LL) == *(_QWORD *)(*((_QWORD *)this + 2)
                                                                                             + 16LL) )
              {
                if ( *((_DWORD *)v39 + 24)
                  && _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 24, 0xFFFFFFFF) == 1
                  && (*((_BYTE *)v28 + 128) & 3) == 0 )
                {
                  _InterlockedDecrement(&g_VgpuNumAllocationsUnderCpuAccess);
                  if ( !*((_BYTE *)v21 + 80) )
                  {
                    UnlockParavirtualizedAllocationOnGuest(v39, 1LL);
                  }
                  v42 = 0;
                  *(_OWORD *)v41 = 0LL;
                  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v41, v21, 0x28u, 0LL, 0LL, 0LL);
                  v34 = v41[0];
                  if ( v41[0] )
                  {
                    v35 = *(_DWORD *)(a3 + 488);
                    *((_BYTE *)v41[0] + 12) = 0;
                    *((_DWORD *)v34 + 3) &= 0x1FFu;
                    *(_QWORD *)v34 = 0LL;
                    *((_DWORD *)v34 + 2) = v35;
                    *((_QWORD *)v34 + 2) = 24LL;
                    *((_BYTE *)v34 + 32) = 0;
                    *((_DWORD *)v34 + 7) = *((_DWORD *)v28 + 5);
                    *((_DWORD *)v34 + 6) = *((_DWORD *)this + 118);
                    v36 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
                            (struct _KTHREAD **)v21,
                            (unsigned __int8 *)v41[1],
                            v41[0],
                            v42);
                    v29 = v36;
                    if ( v36 < 0 )
                    {
                      WdLogSingleEntry1(2LL, v36);
                      WdLogGlobalForLineNumber = 11394;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"VmBusSendUnlock2 failed: 0x%I64x",
                        v29,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v41);
                  }
                  else
                  {
                    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v41);
                    LODWORD(v29) = -1073741801;
                  }
                }
                else
                {
                  LODWORD(v29) = 0;
                }
              }
              else
              {
                LODWORD(v29) = -1073741811;
                WdLogSingleEntry3(2LL, (__int64)this, (__int64)v39, -1073741811LL);
                WdLogGlobalForLineNumber = 11350;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
                  (__int64)this,
                  (__int64)v39,
                  -1073741811LL,
                  0LL,
                  0LL);
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, *(unsigned int *)(a4 + 4));
              v37 = *(unsigned int *)(a4 + 4);
              WdLogGlobalForLineNumber = 11342;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid allocation handle: 0x%I64x",
                v37,
                0LL,
                0LL,
                0LL,
                0LL);
              LODWORD(v29) = -1073741811;
            }
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v39);
            return (unsigned int)v29;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v27 = 0LL;
    goto LABEL_32;
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v4, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v4, v9, v10);
    ExAcquirePushLockSharedEx((PULONG_PTR)v4, 0);
  }
  _InterlockedIncrement(v4 + 4);
  v11 = (v5 >> 6) & 0xFFFFFF;
  if ( v11 >= *(_DWORD *)(a3 + 296) )
  {
    goto LABEL_51;
  }
  v12 = *(_QWORD *)(a3 + 280) + 16LL * v11;
  if ( ((v5 >> 25) & 0x60) != (*(_BYTE *)(v12 + 8) & 0x60) )
  {
    goto LABEL_51;
  }
  if ( (*(_DWORD *)(v12 + 8) & 0x2000) != 0 )
  {
    goto LABEL_51;
  }
  v13 = *(_DWORD *)(v12 + 8) & 0x1F;
  if ( !v13 )
  {
    goto LABEL_51;
  }
  if ( v13 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_51:
    v14 = 0LL;
    goto LABEL_10;
  }
  v14 = *(_EX_RUNDOWN_REF **)v12;
LABEL_10:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v38, v14);
  _InterlockedDecrement(v4 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v4, 0);
  KeLeaveCriticalRegion();
  v15 = v38;
  if ( !v38 )
  {
    WdLogSingleEntry1(3LL, *(unsigned int *)(a4 + 4));
    WdLogGlobalForLineNumber = 1083;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v38);
    return -1073741811LL;
  }
  v16 = (DXGDEVICE *)*((_QWORD *)v38 + 1);
  if ( *(_QWORD *)(*((_QWORD *)v16 + 2) + 16LL) != *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) )
  {
    WdLogSingleEntry3(3LL, (__int64)this, (__int64)v38, -1073741811LL);
    WdLogGlobalForLineNumber = 1092;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v38);
    return 3221225485LL;
  }
  if ( *((_QWORD *)v38 + 3) )
  {
    if ( v16 == this )
    {
      if ( !*((_DWORD *)this + 116) )
      {
        v31 = *(_DWORD *)(*((_QWORD *)v38 + 6) + 4LL);
        if ( (v31 & 4) != 0 )
        {
          v32 = *((_QWORD *)this + 237);
          v33 = (v31 >> 6) & 0xF;
          if ( v32 )
          {
            if ( !DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)this + 237)) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1182;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pDisplayAdapter->IsCoreResourceSharedOwner()",
                1182LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( *((_DWORD *)this + 152) == 1
              && ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v32 + 3168), this, v33)
              && DXGDEVICE::GetDisplayedPrimary((struct _KTHREAD **)this, v33) == v15 )
            {
              DXGDEVICE::UpdateDodFrontBuffer((ADAPTER_RENDER **)this, v15);
            }
          }
        }
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                      + 768LL))(
              *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
              *((_QWORD *)v15 + 3));
      v18 = v17;
      if ( v17 >= 0 )
      {
        if ( v38 )
        {
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)v38 + 11);
        }
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
        {
          v40 = 0LL;
          if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v40) >= 0 )
          {
            DxgThread = v40;
            if ( v40 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v40 = DxgThread) != 0LL) )
            {
              if ( *((_DWORD *)DxgThread + 12) )
              {
                WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)DxgThread + 12), 0LL, 0LL);
                WdLogGlobalForLineNumber = 73;
              }
            }
          }
        }
        return 0LL;
      }
      WdLogSingleEntry3(3LL, (__int64)this, (__int64)v15, v17);
      WdLogGlobalForLineNumber = 1201;
    }
    else
    {
      v18 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)v38, (__int64)this, (__int64)v16, -1073741811LL);
      WdLogGlobalForLineNumber = 1165;
    }
    WdLogSingleEntry2(2LL, (__int64)v38, v18);
    WdLogGlobalForLineNumber = 1111;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to unlock allocation 0x%p, returning 0x%x",
      (__int64)v38,
      v18,
      0LL,
      0LL,
      0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v38);
    return (unsigned int)v18;
  }
  WdLogSingleEntry2(3LL, *(unsigned int *)(a4 + 4), (__int64)v38);
  WdLogGlobalForLineNumber = 1101;
  if ( v38 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)v38 + 11);
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      if ( *((_DWORD *)Current + 12) )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)Current + 12), 0LL, 0LL);
        WdLogGlobalForLineNumber = 73;
      }
    }
  }
  return -1073741811LL;
}
