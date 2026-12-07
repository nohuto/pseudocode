/*
 * XREFs of ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 *     ?CopyRegistryKeys@DXGADAPTER@@QEAAJXZ
 *     ?CreateVmBusChannel@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?EnsureVmBusInterface@DXGGLOBAL@@QEAAJXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMmioSpaceInfo@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEA_K0@Z
 *     ?HandleVirtualMachineReset@DXGGLOBAL@@QEAAXXZ
 *     ?VmBusSendGetInternalAdapterInfo19h1@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1@@@Z
 *     ?VmBusSendGetInternalAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN@@@Z
 *     ?VmBusSendLogEvent@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXJW4DXGKVMB_EVENT_SCENARIO@@I_K1@Z
 *     ?VmBusSendOpenAdapter@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAIPEBU_LUID@@@Z
 *     ?VmBusSendQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYADAPTERINFO@@I@Z
 *     ?VmBusSendSetIoSpaceRegion@DXG_GUEST_GLOBAL_VMBUS@@QEAAJ_K0I@Z
 *     __security_check_cookie
 *     DpiGetAdapterInfo
 *     DpiSetDriverVersion
 *     DpReadDeviceSpace
 *     DpWriteDeviceSpace
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGADAPTER::InitializeParavirtualizedAdapter(DXGADAPTER *this, struct DRIVER_WORKAROUNDS *a2)
{
  unsigned int v4; // esi
  char v5; // r13
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGGLOBAL *Global; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  int v18; // eax
  struct DXGGLOBAL *v19; // rax
  DXG_GUEST_VIRTUALGPU_VMBUS *v20; // rcx
  struct DXGGLOBAL *v21; // rax
  int v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // rcx
  char v26; // cl
  bool v27; // cf
  int v28; // eax
  DXGGLOBAL *v29; // rax
  DXGGLOBAL *v30; // rax
  int v31; // eax
  int v32; // eax
  DXG_GUEST_GLOBAL_VMBUS *v33; // rbx
  struct DXGGLOBAL *v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r8
  __int64 v40; // [rsp+20h] [rbp-E0h]
  __int64 v41; // [rsp+20h] [rbp-E0h]
  __int64 v42; // [rsp+28h] [rbp-D8h]
  __int64 v43; // [rsp+28h] [rbp-D8h]
  __int64 v44; // [rsp+30h] [rbp-D0h]
  __int64 v45; // [rsp+30h] [rbp-D0h]
  __int64 v46; // [rsp+38h] [rbp-C8h]
  __int64 v47; // [rsp+38h] [rbp-C8h]
  ULONG v48; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v49; // [rsp+54h] [rbp-ACh] BYREF
  int v50; // [rsp+58h] [rbp-A8h] BYREF
  int v51; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned __int64 v52; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v53; // [rsp+68h] [rbp-98h] BYREF
  struct _D3DKMT_QUERYADAPTERINFO v54; // [rsp+70h] [rbp-90h] BYREF
  struct _D3DKMT_QUERYADAPTERINFO v55; // [rsp+88h] [rbp-78h] BYREF
  int v56; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v57; // [rsp+A4h] [rbp-5Ch]
  __int64 v58; // [rsp+B4h] [rbp-4Ch]
  _QWORD v59[89]; // [rsp+C0h] [rbp-40h] BYREF

  *((_BYTE *)this + 209) = 1;
  v49 = 0;
  v48 = 0;
  v4 = 4;
  v5 = 0;
  v6 = DpReadDeviceSpace(*((_QWORD *)this + 27), 0LL, &v49, 0xD0u, 4u, &v48);
  if ( v6 < 0 || v48 != 4 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v8, v7) + 24) = v6;
    WdLogGlobalForLineNumber = 6615;
    goto LABEL_10;
  }
  if ( v49 >= 0x28 )
  {
    v9 = 44;
    if ( v49 < 0x2C )
    {
      v9 = v49;
    }
    v50 = v9;
    *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) = v9;
    v10 = DpWriteDeviceSpace(*((_QWORD *)this + 27), 0LL, &v50, 0xD0u, 4u, &v48);
    if ( v10 < 0 || v48 != 4 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v11) + 24) = v10;
      WdLogGlobalForLineNumber = 6630;
LABEL_10:
      v49 = 0;
    }
  }
  *((_DWORD *)DXGGLOBAL::GetGlobal() + 435) = v49;
  Global = DXGGLOBAL::GetGlobal();
  v14 = DpReadDeviceSpace(*((_QWORD *)this + 27), 0LL, (char *)Global + 1744, 0xDCu, 4u, &v48);
  if ( v14 < 0 || v48 != 4 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v16, v15) + 24) = v14;
    WdLogGlobalForLineNumber = 6645;
  }
  LODWORD(v17) = DXG_GUEST_VIRTUALGPU_VMBUS::CreateVmBusChannel((struct VMBCHANNEL__ **)this + 589, this);
  if ( (int)v17 >= 0 )
  {
    v18 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenAdapter(
            (DXGADAPTER *)((char *)this + 4712),
            (const struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 2696LL));
    *((_DWORD *)this + 1200) = v18;
    if ( v18 )
    {
      memset(v59, 0, sizeof(v59));
      v19 = DXGGLOBAL::GetGlobal();
      v20 = (DXGADAPTER *)((char *)this + 4712);
      if ( *((_DWORD *)v19 + 434) <= 0x10u )
      {
        LODWORD(v17) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo19h1(
                         v20,
                         (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1 *)v59);
        if ( (int)v17 < 0 )
        {
          goto LABEL_61;
        }
      }
      else
      {
        LODWORD(v17) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo(
                         v20,
                         (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *)v59);
        if ( (int)v17 < 0 )
        {
          v4 = 3;
          goto LABEL_61;
        }
      }
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ (HIDWORD(v59[1]) << 14)) & 0x20000;
      v21 = DXGGLOBAL::GetGlobal();
      v22 = *(_DWORD *)a2;
      if ( *((_DWORD *)v21 + 434) < 0x26u )
      {
        if ( (v59[1] & 0x1000000000LL) != 0 )
        {
          v23 = v22 & 0xFFFE7FFF | 0x10000;
        }
        else
        {
          v23 = v22 & 0xFFFE7FFF;
        }
      }
      else
      {
        v23 = v22 & 0xFFFE7FFF | ((WORD2(v59[1]) & 0x180) << 8);
      }
      *(_DWORD *)a2 = v23;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) < 0x29u )
      {
        v24 = *(_DWORD *)a2 & 0xFFE3FFFF;
      }
      else
      {
        v24 = ((WORD2(v59[1]) & 0x200) << 11) | *(_DWORD *)a2 & 0xFFE3FFFF | ((WORD2(v59[1]) & 0xC00) << 8) & 0xFFEFFFFF;
      }
      *(_DWORD *)a2 = v24;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x22u )
      {
        *(_QWORD *)((char *)this + 4820) = v59[88];
      }
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x28u && (v59[1] & 0x4000000000LL) != 0 )
      {
        *((_BYTE *)DXGGLOBAL::GetGlobal() + 1748) = 1;
      }
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x10u )
      {
        DpiSetDriverVersion(*((_QWORD *)this + 27), v59[1], &v59[3], &v59[23]);
      }
      v25 = *((_QWORD *)this + 27);
      *((_BYTE *)this + 1833) = 1;
      LODWORD(v17) = DpiGetAdapterInfo(v25, (char *)this + 1792, (char *)this + 288, (_OWORD *)this + 146);
      if ( (int)v17 < 0 )
      {
        goto LABEL_38;
      }
      *((_DWORD *)this + 111) = v59[0] & 0x18 | *((_DWORD *)this + 111) & 0xFFFFFFE7;
      v26 = BYTE4(v59[1]);
      *((_BYTE *)this + 210) = BYTE4(v59[1]) & 1;
      v27 = HIDWORD(v59[0]) < 2;
      *((_BYTE *)this + 211) = (v26 & 4) != 0;
      v28 = 2;
      if ( v27 )
      {
        v28 = HIDWORD(v59[0]);
      }
      *((_DWORD *)this + 778) = v28;
      *(_QWORD *)((char *)this + 4812) = v59[2];
      if ( (v26 & 2) != 0 )
      {
        v29 = DXGGLOBAL::GetGlobal();
        DXGGLOBAL::HandleVirtualMachineReset(v29);
      }
      v30 = DXGGLOBAL::GetGlobal();
      LODWORD(v17) = DXGGLOBAL::EnsureVmBusInterface(v30);
      if ( (int)v17 < 0 )
      {
LABEL_38:
        v4 = 5;
      }
      else
      {
        if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1748) )
        {
          *((_QWORD *)this + 590) = **((_QWORD **)DXGGLOBAL::GetGlobal() + 210);
        }
        v51 = 0;
        v54.pPrivateDriverData = &v51;
        v54.hAdapter = 0;
        *(_QWORD *)&v54.PrivateDriverDataSize = 4LL;
        v54.Type = KMTQAITYPE_PHYSICALADAPTERCOUNT;
        v31 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((DXGADAPTER *)((char *)this + 4712), 0LL, &v54);
        v17 = v31;
        if ( v31 >= 0 )
        {
          *((_DWORD *)this + 74) = v51;
          if ( !*((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
          {
            v58 = 0LL;
            v55.hAdapter = 0;
            v55.pPrivateDriverData = &v56;
            *(_QWORD *)&v55.PrivateDriverDataSize = 28LL;
            v56 = 0;
            v57 = 0LL;
            v55.Type = KMTQAITYPE_PHYSICALADAPTERDEVICEIDS;
            v32 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((DXGADAPTER *)((char *)this + 4712), 0LL, &v55);
            v17 = v32;
            if ( v32 < 0 )
            {
              WdLogSingleEntry1(2LL, v32);
              WdLogGlobalForLineNumber = 6832;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"KMTQAITYPE_PHYSICALADAPTERDEVICEIDS failed: 0x%I64x",
                v17,
                0LL,
                0LL,
                0LL,
                0LL);
              v4 = 12;
              goto LABEL_61;
            }
            *(_OWORD *)((char *)this + 420) = v57;
            *((_DWORD *)this + 109) = v58;
          }
          v53 = 0LL;
          v52 = 0LL;
          v33 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 210);
          LODWORD(v17) = DXG_GUEST_GLOBAL_VMBUS::GetMmioSpaceInfo(v33, &v53, &v52);
          if ( (int)v17 >= 0 )
          {
            v34 = DXGGLOBAL::GetGlobal();
            LODWORD(v17) = DXG_GUEST_GLOBAL_VMBUS::VmBusSendSetIoSpaceRegion(v33, v53, v52, *((_DWORD *)v34 + 427));
            if ( (int)v17 >= 0 )
            {
              v4 = 8;
              if ( (*((_DWORD *)this + 111) & 8) != 0
                || (LODWORD(v17) = DXGADAPTER::CopyDriverStore(this), (int)v17 >= 0) )
              {
                LODWORD(v17) = DXGADAPTER::CopyRegistryKeys(this);
                if ( (int)v17 >= 0 )
                {
                  return (unsigned int)v17;
                }
                v4 = 9;
                v5 = 1;
              }
            }
            else
            {
              v4 = 7;
            }
          }
          else
          {
            v4 = 6;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v31);
          WdLogGlobalForLineNumber = 6810;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"KMTQAITYPE_PHYSICALADAPTERCOUNT failed: 0x%I64x",
            v17,
            0LL,
            0LL,
            0LL,
            0LL);
          v4 = 11;
        }
      }
    }
    else
    {
      v4 = 2;
      LODWORD(v17) = -1073741823;
    }
  }
  else
  {
    v4 = 1;
  }
LABEL_61:
  if ( v5 )
  {
    WdLogSingleEntry2(3LL, (int)v17, v4);
    WdLogGlobalForLineNumber = 6899;
    LODWORD(v17) = 0;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
    {
      LODWORD(v46) = v4;
      LODWORD(v44) = 0;
      LODWORD(v42) = 0;
      LODWORD(v40) = 0;
      McTemplateK0pqqqqxx_EtwWriteTransfer(0LL, &VirtualGpuGuestEvent, v35, this, v40, v42, v44, v46, 0LL, 0LL);
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, (int)v17, v4);
    WdLogGlobalForLineNumber = 6905;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status:0x%I64x Reason: 0x%I64x ",
      (int)v17,
      v4,
      0LL,
      0LL,
      0LL);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000) != 0 )
    {
      LODWORD(v47) = v4;
      LODWORD(v45) = 0;
      LODWORD(v43) = v17;
      LODWORD(v41) = 0;
      McTemplateK0pqqqqxx_EtwWriteTransfer(v36, &VirtualGpuGuestEventFailure, v37, this, v41, v43, v45, v47, 0LL, 0LL);
    }
  }
  if ( v4 != 1 && *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x1Au )
  {
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLogEvent((DXGADAPTER *)((char *)this + 4712), v17, v38, v4);
  }
  return (unsigned int)v17;
}
