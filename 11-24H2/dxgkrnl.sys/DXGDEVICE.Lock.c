/*
 * XREFs of ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 * Callers:
 *     ?CheckPrimaryContentTile@VIDPNSOURCEINFO@@AEAAJPEAVDXGDEVICE@@IIPEBUtagRECT@@PEAVCOREDEVICEACCESS@@PEAI3@Z
 *     ?DxgkCddLock@@YAJPEAU_D3DKMT_LOCK@@I@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     ?SetPresentDodArg@PRESENTDODARG@@QEAAJPEAVDXGCONTEXT@@IPEAVDXGALLOCATION@@KEPEBUtagRECT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkLock
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?UpdateHandleInstance@DXGPROCESS@@QEAAIII@Z
 *     ?VidMmBeginCPUAccess@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@KKIPEAPEAX@Z
 *     ?VidMmWaitOnAllocationDmaReferences@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@IK@Z
 *     ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::Lock(DXGDEVICE *this, struct _D3DKMT_LOCK *a2, struct COREDEVICEACCESS *a3, char a4)
{
  D3DKMT_HANDLE hAllocation; // eax
  __int64 v8; // rbx
  struct DXGPROCESS *Current; // rax
  __int64 result; // rax
  int i; // r13d
  __int64 Value; // r8
  D3DKMT_HANDLE v13; // ebx
  int v14; // edx
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  int v18; // edx
  int v19; // ecx
  int v20; // edx
  int v21; // eax
  int v22; // ecx
  __int64 v23; // r15
  unsigned int v24; // eax
  __int64 v25; // r8
  int v26; // ecx
  _EX_RUNDOWN_REF *v27; // rdx
  _EX_RUNDOWN_REF *v28; // rax
  DXGDEVICE *Count; // r9
  ULONG_PTR v30; // rcx
  int v31; // edx
  int v32; // eax
  __int64 v33; // rcx
  unsigned int v34; // r10d
  struct VIDMM_GLOBAL *v35; // rdx
  VIDMM_EXPORT *v36; // rcx
  int v37; // r15d
  DXGPROCESS *v38; // rbx
  __int16 v39; // ax
  int v40; // eax
  unsigned int v41; // ebx
  const char *v42; // rdx
  _EX_RUNDOWN_REF *v43; // [rsp+50h] [rbp-30h] BYREF
  __int64 v44; // [rsp+58h] [rbp-28h]
  _D3DKMT_LOCK2 v45; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v46; // [rsp+B0h] [rbp+30h]
  char v47; // [rsp+C8h] [rbp+48h]

  v47 = a4;
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    hAllocation = a2->hAllocation;
    memset(&v45, 0, sizeof(v45));
    v45.hAllocation = hAllocation;
    v8 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    Current = DXGPROCESS::GetCurrent();
    result = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
               (DXG_GUEST_VIRTUALGPU_VMBUS *)(v8 + 4712),
               Current,
               this,
               &v45,
               1u);
    if ( (int)result >= 0 )
    {
      a2->pData = v45.pData;
    }
    return result;
  }
  for ( i = 1; ; i = 2 )
  {
    Value = a2->Flags.Value;
    if ( (unsigned int)Value >= 0x800 )
    {
      break;
    }
    if ( (a2->NumPages == 0) != (a2->pPages == 0LL) )
    {
      v41 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, a2->NumPages, -1073741811LL);
      WdLogGlobalForLineNumber = 64;
      return v41;
    }
    v13 = a2->hAllocation;
    v14 = ((a2->Flags.Value & 4) == 0) | 2;
    if ( (Value & 8) == 0 )
    {
      v14 = (a2->Flags.Value & 4) == 0;
    }
    v15 = v14 | 4;
    if ( (Value & 0x20) == 0 )
    {
      v15 = v14;
    }
    v16 = v15 | 8;
    if ( (Value & 0x40) == 0 )
    {
      v16 = v15;
    }
    v17 = v16 | 0x10;
    if ( (Value & 0x80u) == 0LL )
    {
      v17 = v16;
    }
    v18 = v17 | 0x20;
    if ( (Value & 0x100) == 0 )
    {
      v18 = v17;
    }
    v19 = v18 | 0x48;
    if ( (Value & 0x200) == 0 )
    {
      v19 = v18;
    }
    v20 = v19 | 0x80;
    if ( (Value & 0x400) == 0 )
    {
      v20 = v19;
    }
    v21 = v20 | 0x200;
    if ( (Value & 1) == 0 )
    {
      v21 = v20;
    }
    v22 = v21 | 0x400;
    if ( !a4 )
    {
      v22 = v21;
    }
    v46 = v22;
    v44 = *((_QWORD *)this + 5);
    v23 = v44 + 248;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v44 + 248));
    v24 = (v13 >> 6) & 0xFFFFFF;
    if ( v24 >= *(_DWORD *)(v44 + 296) )
    {
      goto LABEL_31;
    }
    v25 = *(_QWORD *)(v44 + 280);
    if ( ((v13 >> 25) & 0x60) != (*(_BYTE *)(v25 + 16LL * v24 + 8) & 0x60) )
    {
      goto LABEL_31;
    }
    if ( (*(_DWORD *)(v25 + 16LL * v24 + 8) & 0x2000) != 0 )
    {
      goto LABEL_31;
    }
    v26 = *(_DWORD *)(v25 + 16LL * v24 + 8) & 0x1F;
    if ( !v26 )
    {
      goto LABEL_31;
    }
    if ( v26 != 5 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_31:
      v27 = 0LL;
      goto LABEL_32;
    }
    v27 = *(_EX_RUNDOWN_REF **)(v25 + 16LL * v24);
LABEL_32:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v43, v27);
    _InterlockedDecrement((volatile signed __int32 *)(v23 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v23, 0);
    KeLeaveCriticalRegion();
    v28 = v43;
    if ( !v43 )
    {
      v41 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, a2->hAllocation, -1073741811LL);
      WdLogGlobalForLineNumber = 126;
      goto LABEL_53;
    }
    if ( !v43[3].Count )
    {
      v41 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, a2->hAllocation, (__int64)v43, -1073741811LL);
      WdLogGlobalForLineNumber = 137;
      goto LABEL_53;
    }
    Count = (DXGDEVICE *)v43[1].Count;
    if ( Count != this )
    {
      v41 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)v43, (__int64)this, (__int64)Count, -1073741811LL);
      WdLogGlobalForLineNumber = 148;
      goto LABEL_53;
    }
    if ( (*(_DWORD *)(v43[6].Count + 4) & 2) == 0 )
    {
      v30 = v43[5].Count;
      if ( v30 )
      {
        v31 = *(_DWORD *)(v30 + 4);
        if ( (v31 & 1) != 0 && (v31 & 2) == 0 )
        {
          if ( !(*(unsigned __int8 (__fastcall **)(ULONG_PTR))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                         + 8LL)
                                                             + 1280LL))(v43[3].Count) )
          {
            v32 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 444LL);
            if ( (v32 & 0x10) == 0 && (v32 & 8) == 0 )
            {
              v41 = -1073741811;
              WdLogSingleEntry3(3LL, (__int64)this, a2->hAllocation, -1073741811LL);
              WdLogGlobalForLineNumber = 168;
LABEL_53:
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v43);
              return v41;
            }
          }
          v28 = v43;
        }
      }
    }
    v33 = *((_QWORD *)this + 2);
    v34 = v46 | 0x100;
    v35 = *(struct VIDMM_GLOBAL **)(v33 + 768);
    v36 = *(VIDMM_EXPORT **)(v33 + 760);
    if ( i != 1 )
    {
      v34 = v46;
    }
    v37 = VIDMM_EXPORT::VidMmBeginCPUAccess(
            v36,
            v35,
            (struct VIDMM_MULTI_ALLOC *)v28[3].Count,
            a2->hAllocation & 0x3F,
            v34,
            a2->PrivateDriverData,
            &a2->pData);
    v38 = (DXGPROCESS *)*((_QWORD *)this + 5);
    v39 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                       + 256LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
            v43[3].Count);
    a2->hAllocation = DXGPROCESS::UpdateHandleInstance(v38, a2->hAllocation, v39);
    if ( v37 != -1071775484
      || (COREDEVICEACCESS::Release(a3),
          v37 = VIDMM_EXPORT::VidMmWaitOnAllocationDmaReferences(
                  *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                  (struct VIDMM_MULTI_ALLOC *)v43[3].Count,
                  a2->hAllocation & 0x3F,
                  2u),
          v37 < 0) )
    {
LABEL_54:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v43);
      return (unsigned int)v37;
    }
    v40 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
    v37 = v40;
    if ( v40 < 0 )
    {
      WdLogSingleEntry1(4LL, v40);
      WdLogGlobalForLineNumber = 213;
      COREDEVICEACCESS::AcquireSharedUncheck(a3, v42);
      v41 = v37;
      goto LABEL_53;
    }
    a2->Flags.Value &= ~0x80u;
    if ( i != 1 )
    {
      goto LABEL_54;
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v43);
    a4 = v47;
  }
  v41 = -1073741811;
  WdLogSingleEntry3(3LL, (__int64)this, Value, -1073741811LL);
  WdLogGlobalForLineNumber = 54;
  return v41;
}
