/*
 * XREFs of ?MakeAllocationResident@DXGDEVICE@@QEAAJIPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateStagingSurface2@DXGDEVICE@@QEAAJPEAU_D3DKMDT_STAGINGSURFACEDATA@@PEAVCOREDEVICEACCESS@@PEAI2@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::MakeAllocationResident(DXGDEVICE *this, unsigned int a2, _EX_RUNDOWN_REF *a3)
{
  __int64 v5; // rdi
  struct DXGPROCESS *Current; // r15
  unsigned int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // ecx
  _EX_RUNDOWN_REF *v12; // rdx
  int Resident; // eax
  __int64 v14; // rsi
  int v15; // eax
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF
  _EX_RUNDOWN_REF *v20; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+58h] BYREF

  v20 = a3;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8965;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      8965LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LODWORD(v5) = 0;
  Current = DXGPROCESS::GetCurrent();
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v7 = (a2 >> 6) & 0xFFFFFF;
  if ( v7 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_9;
  }
  v8 = *((_QWORD *)Current + 35);
  v9 = 2LL * v7;
  v10 = *(_DWORD *)(v8 + 16LL * v7 + 8);
  if ( ((a2 >> 25) & 0x60) != (v10 & 0x60) )
  {
    goto LABEL_9;
  }
  if ( (v10 & 0x2000) != 0 )
  {
    goto LABEL_9;
  }
  v11 = v10 & 0x1F;
  if ( !v11 )
  {
    goto LABEL_9;
  }
  if ( v11 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_9:
    v12 = 0LL;
    goto LABEL_10;
  }
  v12 = *(_EX_RUNDOWN_REF **)(v8 + 8 * v9);
LABEL_10:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v20, v12);
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v20 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8971;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"AllocRef.m_pAllocation != NULL",
      8971LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( DXGDEVICE::UmdManagesResidency(this) && (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                 (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4712LL),
                 *((_DWORD *)Current + 122),
                 *((_DWORD *)this + 118),
                 0,
                 (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                 1u,
                 (const struct DXGALLOCATIONREFERENCE *)&v20,
                 0LL,
                 0LL);
    v5 = Resident;
    if ( Resident < 0 )
    {
      WdLogSingleEntry1(2LL, Resident);
      WdLogGlobalForLineNumber = 8990;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendMakeResident failed: 0x%I64x",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else if ( *((_BYTE *)this + 1919)
         || *((_DWORD *)this + 116) == 2 && *(int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3052LL) >= 2000 )
  {
    v14 = *((_QWORD *)this + 2);
    v19 = 0LL;
    v17 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v14 + 760) + 8LL) + 928LL))(
      *((_QWORD *)this + 99),
      0LL,
      &v19,
      &v17);
    v21 = 0LL;
    v18 = 0LL;
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _EX_RUNDOWN_REF *, __int64, int, __int64 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v14 + 760) + 8LL) + 720LL))(
            *(_QWORD *)(v14 + 768),
            v19,
            v20 + 3,
            1LL,
            3,
            &v21,
            &v18);
    LODWORD(v5) = v15;
    if ( v15 >= 0 )
    {
      if ( v15 == 259 )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, __int64))(*(_QWORD *)(*(_QWORD *)(v14 + 760) + 8LL) + 936LL))(
          *(_QWORD *)(v14 + 768),
          &v17,
          &v21,
          1LL);
        LODWORD(v5) = 0;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, v15);
      WdLogGlobalForLineNumber = 9022;
    }
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v20);
  return (unsigned int)v5;
}
