/*
 * XREFs of ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyStagingBuffer@BLTQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall BLTQUEUE::PrepareStagingBuffer(
        BLTQUEUE *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        struct COREDEVICEACCESS *a4)
{
  struct COREDEVICEACCESS *v5; // r13
  __int64 v6; // rsi
  __int64 v8; // r14
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 v11; // r9
  int v12; // edx
  _EX_RUNDOWN_REF *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rsi
  int v17; // eax
  int v18; // eax
  ADAPTER_RENDER *v19; // r8
  int v20; // eax
  __int64 v21; // r13
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rsi
  struct DXGPROCESS *Current; // rax
  unsigned int v26; // esi
  struct DXGPROCESS *v27; // r13
  volatile signed __int32 *v28; // r14
  unsigned int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rdx
  int v32; // ecx
  int v33; // ecx
  _EX_RUNDOWN_REF *v34; // rdx
  struct COREDEVICEACCESS *v35; // rax
  int Resident; // eax
  D3DKMT_HANDLE v37; // eax
  int v38; // eax
  UINT Width; // ecx
  UINT Height; // eax
  unsigned int v42[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+58h] [rbp-A8h]
  _EX_RUNDOWN_REF *v44; // [rsp+60h] [rbp-A0h] BYREF
  DXGSYNCOBJECT *v45; // [rsp+68h] [rbp-98h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v46; // [rsp+70h] [rbp-90h] BYREF
  struct _D3DKMT_LOCK2 v47; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v48[12]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v49[54]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v50[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  int v51; // [rsp+2D8h] [rbp+1D8h]

  *(_QWORD *)v42 = a4;
  v5 = a4;
  v6 = a3;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)a2 + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5253;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      5253LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LODWORD(v8) = 0;
  v9 = *((_QWORD *)a2 + 5);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v9 + 248));
  v10 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
  if ( v10 < *(_DWORD *)(v9 + 296)
    && (v11 = *(_QWORD *)(v9 + 280), (((unsigned int)v6 >> 25) & 0x60) == (*(_BYTE *)(v11 + 16LL * v10 + 8) & 0x60))
    && (*(_DWORD *)(v11 + 16LL * v10 + 8) & 0x2000) == 0
    && (v12 = *(_DWORD *)(v11 + 16LL * v10 + 8) & 0x1F) != 0 )
  {
    if ( v12 == 5 )
    {
      v13 = *(_EX_RUNDOWN_REF **)(v11 + 16LL * v10);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      v13 = 0LL;
    }
  }
  else
  {
    v13 = 0LL;
  }
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v44, v13);
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v9 + 248), 0);
  KeLeaveCriticalRegion();
  memset(&v46, 0, sizeof(v46));
  if ( !v44 )
  {
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, v6);
    WdLogGlobalForLineNumber = 5286;
    goto LABEL_18;
  }
  v14 = *((_QWORD *)a2 + 2);
  v15 = *(_QWORD *)(v44[1].Count + 16);
  if ( *(_QWORD *)(v15 + 16) == *(_QWORD *)(v14 + 16) )
  {
    v46.hAllocation = *(HANDLE *)(v44[6].Count + 16);
    v17 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*(_QWORD *)(v14 + 16) + 3176LL), &v46, v15);
    v16 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 5279;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DdiDescribeAllocation failed: 0x%I64x",
        v16,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_54;
    }
LABEL_18:
    if ( !*((_DWORD *)this + 734) )
    {
      *((_QWORD *)this + 369) = 0LL;
      memset(v48, 0, sizeof(v48));
      v18 = *((_DWORD *)a2 + 117);
      v19 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
      HIDWORD(v48[1]) |= 0x80u;
      LODWORD(v48[0]) = v18;
      LODWORD(v48[1]) = 5;
      v45 = 0LL;
      v20 = CreateSynchronizationObjectInternal(
              (__int64)a2,
              0,
              v19,
              (__int64)v48,
              12,
              0,
              &v45,
              (struct DXGDEVICESYNCOBJECT **)this + 368,
              0LL);
      v8 = v20;
      if ( v20 < 0 )
      {
        WdLogSingleEntry1(2LL, v20);
        WdLogGlobalForLineNumber = 5312;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkCreateSynchronizationObjectInternal failed: 0x%I64x",
          v8,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_53:
        LODWORD(v16) = v8;
        goto LABEL_54;
      }
      v21 = *((_QWORD *)a2 + 5);
      DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v21 + 248));
      v43 = v48[11];
      v22 = (LODWORD(v48[11]) >> 6) & 0xFFFFFF;
      if ( (unsigned int)v22 < *(_DWORD *)(v21 + 296) )
      {
        v23 = *(_QWORD *)(v21 + 280);
        if ( ((LODWORD(v48[11]) >> 25) & 0x60) == (*(_BYTE *)(v23 + 16 * v22 + 8) & 0x60)
          && (*(_DWORD *)(v23 + 16 * v22 + 8) & 0x1F) != 0 )
        {
          v24 = 2 * ((v48[11] >> 6) & 0xFFFFFFLL);
          if ( (*(_DWORD *)(v23 + 16 * ((v48[11] >> 6) & 0xFFFFFFLL) + 8) & 0x2000) == 0 )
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
          }
          *(_DWORD *)(*(_QWORD *)(v21 + 280) + 8 * v24 + 8) &= ~0x2000u;
        }
      }
      *(_QWORD *)(v21 + 256) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v21 + 248), 0);
      KeLeaveCriticalRegion();
      v5 = *(struct COREDEVICEACCESS **)v42;
      *((_DWORD *)this + 734) = v43;
    }
    if ( *((_DWORD *)this + 728) )
    {
      if ( v46.Width != *((_DWORD *)this + 730) || v46.Height != *((_DWORD *)this + 731) )
      {
        BLTQUEUE::DestroyStagingBuffer(this);
      }
      if ( *((_DWORD *)this + 728) )
      {
        goto LABEL_53;
      }
    }
    memset(v49, 0, 424);
    v50[0] = v46.Width;
    v50[1] = v46.Height;
    v51 = 0;
    v49[3] = v50;
    HIDWORD(v49[0]) = 0;
    LODWORD(v49[2]) = 3;
    LODWORD(v8) = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v49, v5);
    if ( (int)v8 < 0 )
    {
      goto LABEL_53;
    }
    *((_DWORD *)this + 726) = HIDWORD(v49[6]);
    *((_DWORD *)this + 728) = v49[1];
    Current = DXGPROCESS::GetCurrent();
    v26 = HIDWORD(v49[6]);
    v27 = Current;
    v28 = (volatile signed __int32 *)((char *)Current + 248);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v29 = (v26 >> 6) & 0xFFFFFF;
    if ( v29 < *((_DWORD *)v27 + 74) )
    {
      v30 = *((_QWORD *)v27 + 35);
      v31 = 2LL * v29;
      v32 = *(_DWORD *)(v30 + 16LL * v29 + 8);
      if ( ((v26 >> 25) & 0x60) == (v32 & 0x60) && (v32 & 0x2000) == 0 )
      {
        v33 = v32 & 0x1F;
        if ( v33 )
        {
          if ( v33 == 5 )
          {
            v34 = *(_EX_RUNDOWN_REF **)(v30 + 8 * v31);
            goto LABEL_41;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v34 = 0LL;
LABEL_41:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v42, v34);
    _InterlockedDecrement(v28 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v28, 0);
    KeLeaveCriticalRegion();
    v35 = *(struct COREDEVICEACCESS **)v42;
    if ( !*(_QWORD *)v42 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5357;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"AllocRef.m_pAllocation != NULL",
        5357LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v35 = *(struct COREDEVICEACCESS **)v42;
    }
    *((_DWORD *)this + 727) = *((_DWORD *)v35 + 5);
    Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                 (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 4712LL),
                 *((_DWORD *)v27 + 122),
                 *((_DWORD *)a2 + 118),
                 0,
                 (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                 1u,
                 (const struct DXGALLOCATIONREFERENCE *)v42,
                 0LL,
                 0LL);
    v8 = Resident;
    if ( Resident >= 0 )
    {
      v37 = *((_DWORD *)this + 726);
      memset(&v47, 0, sizeof(v47));
      v47.hAllocation = v37;
      LODWORD(v8) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
                      (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 4712LL),
                      v27,
                      a2,
                      &v47,
                      0);
      if ( (int)v8 < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 5383;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VmBusSendLock2 failed", 5383LL, 0LL, 0LL, 0LL, 0LL);
      }
      *((_QWORD *)this + 366) = v47.pData;
      if ( (int)v8 >= 0 )
      {
        v38 = v51;
        if ( !v51 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5389;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"0 != StagingSurfaceData.Pitch",
            5389LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v38 = v51;
        }
        Width = v46.Width;
        *((_QWORD *)this + 370) = 0LL;
        *((_DWORD *)this + 729) = v38;
        Height = v46.Height;
        *((_DWORD *)this + 731) = v46.Height;
        *((_DWORD *)this + 743) = Height;
        *((_DWORD *)this + 730) = Width;
        *((_DWORD *)this + 742) = Width;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, Resident);
      WdLogGlobalForLineNumber = 5374;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendMakeResident failed: 0x%I64x",
        v8,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v42);
    goto LABEL_53;
  }
  LODWORD(v16) = -1073741811;
  WdLogSingleEntry3(2LL, (__int64)a2, (__int64)v44, -1073741811LL);
  WdLogGlobalForLineNumber = 5270;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
    (__int64)a2,
    (__int64)v44,
    -1073741811LL,
    0LL,
    0LL);
LABEL_54:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v44);
  return (unsigned int)v16;
}
