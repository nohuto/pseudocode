/*
 * XREFs of ?RecommitVirtualAddressRanges@CVirtualAddressAllocator@@QEAAJ_KPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?RecommitGpuVirtualAddresses@VIDMM_GLOBAL@@QEAAJ_K@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?GetFullMDL@VIDMM_RECYCLE_HEAP_MGR@@UEAAPEAU_MDL@@PEAUVIDMM_HEAP_ALLOC@@@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CVirtualAddressAllocator::RecommitVirtualAddressRanges(
        struct _KTHREAD **this,
        __int64 a2,
        struct VIDMM_ALLOC **a3)
{
  struct VIDMM_ALLOC **v3; // rbp
  CVirtualAddressAllocator *v5; // rdi
  __int64 v6; // r11
  unsigned int i; // ebx
  unsigned __int64 k; // r15
  _QWORD *j; // rax
  int v10; // edx
  unsigned int v11; // r8d
  unsigned __int64 v12; // r9
  __int64 v13; // r10
  _QWORD **v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 *v20; // rbp
  VIDMM_SEGMENT *v21; // rcx
  struct _MDL *v22; // r13
  struct VIDMM_HEAP_ALLOC *v23; // rdx
  VIDMM_RECYCLE_HEAP_MGR *v24; // rcx
  struct _MDL *(__fastcall *v25)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *); // rax
  struct _MDL *FullMDL; // rax
  __int64 *v27; // rcx
  unsigned __int64 LogicalAddress; // rax
  int v29; // eax
  _QWORD *v30; // rcx
  int v31; // edx
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned __int16 v34; // ax
  __int64 v35; // rdx
  __int64 v36; // [rsp+28h] [rbp-A0h]
  __int64 v37; // [rsp+30h] [rbp-98h]
  _OWORD v38[5]; // [rsp+70h] [rbp-58h] BYREF
  char v39; // [rsp+D0h] [rbp+8h]
  __int64 v40; // [rsp+D8h] [rbp+10h]

  v40 = a2;
  v3 = a3;
  v39 = 0;
  if ( this[8] != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 7));
    a2 = v40;
    v39 = 1;
  }
  v5 = this[3];
  v6 = 0LL;
LABEL_4:
  if ( v5 == (CVirtualAddressAllocator *)(this + 3) )
  {
    goto LABEL_22;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)this[11] + 1736) )
    {
      v5 = *(CVirtualAddressAllocator **)v5;
      goto LABEL_4;
    }
    if ( _bittest64(&a2, i) )
    {
      break;
    }
LABEL_9:
    ;
  }
  k = 0LL;
  for ( j = (_QWORD *)*((_QWORD *)v5 + 3 * i + 7); j; j = (_QWORD *)*j )
  {
    k = (unsigned __int64)j;
  }
  while ( 1 )
  {
    if ( !k )
    {
      a2 = v40;
      goto LABEL_9;
    }
    v10 = *(_DWORD *)(k + 64) & 0xF;
    v11 = 0;
    v12 = 0LL;
    LODWORD(v13) = 0;
    v38[0] = 0LL;
    if ( v10 != 5 )
    {
      switch ( v10 )
      {
        case 1:
        case 3:
        case 4:
          break;
        case 2:
          v32 = *(_QWORD *)(k + 56);
          v22 = *(struct _MDL **)(v32 + 56);
          v27 = *(__int64 **)(v32 + 64);
          goto LABEL_37;
        case 6:
          v11 = -2;
          goto LABEL_53;
        case 7:
          v33 = *(_QWORD *)(k + 56);
          v22 = *(struct _MDL **)(v33 + 72);
          v27 = *(__int64 **)(v33 + 80);
          goto LABEL_37;
        case 8:
        case 9:
          goto LABEL_53;
        default:
          goto LABEL_15;
      }
    }
    v20 = *(__int64 **)(k + 56);
    if ( v10 == 1 )
    {
      goto LABEL_26;
    }
    if ( v10 == 3 )
    {
      goto LABEL_28;
    }
    v31 = v10 - 4;
    if ( !v31 )
    {
      v20 = (__int64 *)v20[7];
LABEL_26:
      if ( v20 )
      {
        v20 = *(__int64 **)*v20;
        goto LABEL_28;
      }
      goto LABEL_54;
    }
    if ( v31 == 1 )
    {
      v20 = (__int64 *)v20[3];
      goto LABEL_26;
    }
LABEL_54:
    v20 = 0LL;
LABEL_28:
    if ( !*((_DWORD *)v20 + 18) )
    {
      v3 = a3;
      goto LABEL_15;
    }
    v21 = *(VIDMM_SEGMENT **)(*v20 + 64);
    if ( (*((_DWORD *)v21 + 26) & 0x1001) != 0 )
    {
      v22 = (struct _MDL *)v20[7];
      if ( !v22 )
      {
        if ( (*((_DWORD *)v20 + 7) & 0x14000) != 0 )
        {
          v22 = (struct _MDL *)v20[54];
        }
        else
        {
          v23 = (struct VIDMM_HEAP_ALLOC *)v20[31];
          if ( v23 )
          {
            v24 = (VIDMM_RECYCLE_HEAP_MGR *)v20[30];
            v25 = *(struct _MDL *(__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *))(*(_QWORD *)v24 + 88LL);
            if ( v25 == VIDMM_RECYCLE_HEAP_MGR::GetFullMDL )
            {
              FullMDL = VIDMM_RECYCLE_HEAP_MGR::GetFullMDL(v24, v23);
            }
            else
            {
              FullMDL = (struct _MDL *)((__int64 (__fastcall *)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *, struct _MDL *(__fastcall *)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *), _QWORD))v25)(
                                         v24,
                                         v23,
                                         VIDMM_RECYCLE_HEAP_MGR::GetFullMDL,
                                         0LL);
            }
            v11 = 0;
            v22 = FullMDL;
            v12 = 0LL;
            v6 = 0LL;
            LODWORD(v13) = 0;
          }
          else
          {
            v22 = *(struct _MDL **)(v20[6] + 72);
          }
        }
      }
      v27 = (__int64 *)v20[49];
      v3 = a3;
LABEL_37:
      if ( v22 )
      {
        LogicalAddress = SysMmGetLogicalAddress(v27);
        VidMmiInitializeAdlForPfnArray(
          (struct _DXGK_ADL *)v38,
          (const unsigned __int64 *)&v22[1],
          v22->ByteCount >> 12,
          LogicalAddress);
        v11 = 0;
        v6 = 0LL;
        goto LABEL_39;
      }
    }
    else
    {
      v34 = VIDMM_SEGMENT::DriverId(v21);
      v12 = *(_QWORD *)(v35 + 72);
      v13 = *(_QWORD *)(v35 + 16);
      v3 = a3;
      v11 = v34;
    }
LABEL_53:
    *((_QWORD *)&v38[0] + 1) = v12 >> 12;
    DWORD1(v38[0]) = 1;
    LODWORD(v38[0]) = (unsigned int)v13 >> 12;
LABEL_39:
    v29 = CVirtualAddressAllocator::CommitVirtualAddressRange(
            this,
            k - 8,
            i,
            v11,
            *(_QWORD *)(k + 72),
            v38,
            v6,
            v3,
            v6,
            v6,
            v6);
    if ( v29 < 0 )
    {
      break;
    }
    v6 = 0LL;
LABEL_15:
    v14 = *(_QWORD ***)(k + 8);
    v15 = k;
    if ( v14 )
    {
      v30 = *v14;
      for ( k = *(_QWORD *)(k + 8); v30; v30 = (_QWORD *)*v30 )
      {
        k = (unsigned __int64)v30;
      }
    }
    else
    {
      for ( k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL; k; k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL )
      {
        if ( *(_QWORD *)k == v15 )
        {
          break;
        }
        v15 = k;
      }
    }
  }
  v16 = v29;
  WdLogSingleEntry4(1LL, v29, *(_QWORD *)(k + 96), *(_QWORD *)(k + 104), i);
  v37 = *(_QWORD *)(k + 104);
  v36 = *(_QWORD *)(k + 96);
  WdLogGlobalForLineNumber = 3131;
  DxgkLogInternalTriageEvent(
    v17,
    0x40000LL,
    v18,
    (__int64)L"Failed to recommit a virtual address range. Status: 0x%I64x, Range: 0x%I64x - 0x%I64x, Gpu: 0x%I64x",
    v16,
    v36,
    v37,
    i);
LABEL_22:
  if ( v39 )
  {
    this[8] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
