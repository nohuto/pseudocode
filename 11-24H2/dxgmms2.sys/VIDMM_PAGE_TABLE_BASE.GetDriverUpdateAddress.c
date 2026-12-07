/*
 * XREFs of ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?EvictPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?UncommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K2@Z
 *     ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 * Callees:
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?GetCpuVisibleAddress@VIDMM_PAGE_TABLE_BASE@@QEAAPEAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?GetSegmentAddressMdl@VIDMM_PAGE_TABLE_BASE@@QEAAPEAU_MDL@@XZ
 *     ?MustFlushTlbOnValidTransition@VIDMM_GLOBAL@@QEAA_NI@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmGetAllocGpuVirtualAddress@@YA_KPEBUVIDMM_ALLOC@@I@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     _guard_dispatch_icall
 *     MapScratchRangeWithStall
 *     TryMapScratchRange
 */

__int64 __fastcall VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
        VIDMM_PAGE_TABLE_BASE *this,
        struct CVirtualAddressAllocator *a2,
        unsigned int *a3,
        unsigned __int64 *a4,
        struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *a5)
{
  VIDMM_GLOBAL *v5; // r12
  _QWORD *v7; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int v13; // r9d
  int v14; // eax
  PVOID CpuVisibleAddress; // rax
  __int64 result; // rax
  __int64 AllocGpuVirtualAddress; // rax
  unsigned __int64 v18; // rcx
  CVirtualAddressAllocator *v19; // r13
  __int64 v20; // rcx
  unsigned int v21; // r15d
  struct _MDL *SegmentAddressMdl; // rax
  __int64 *v23; // rdx
  struct _MDL *v24; // rdi
  __int64 v25; // rdx
  unsigned int v26; // r8d
  __int64 v27; // rax
  struct VIDMM_GLOBAL_ALLOC *v28; // r8
  unsigned __int16 v29; // dx
  struct VIDMM_MAPPED_VA_RANGE *v30; // rbp
  unsigned int v31; // r10d
  __int64 *v32; // rcx
  __int64 v33; // rax
  __int64 **v34; // rdx
  unsigned __int64 LogicalAddress; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v39; // [rsp+70h] [rbp+8h] BYREF

  v5 = (VIDMM_GLOBAL *)*((_QWORD *)a2 + 11);
  v7 = (_QWORD *)*((_QWORD *)this + 2);
  v11 = *v7;
  v12 = *(_QWORD *)(*v7 + 64LL);
  if ( !*((_BYTE *)v5 + 40940) )
  {
    v13 = *(_DWORD *)this;
    v14 = (int)(*(_DWORD *)this << 16) >> 29;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        *a3 = 0;
        *a4 = 0LL;
        v18 = ((unsigned __int64)v13 >> 7) & 0x1F;
        v19 = (CVirtualAddressAllocator *)*((_QWORD *)v5 + v18 + 5052);
        if ( (v13 & 0x80000) != 0 )
        {
          AllocGpuVirtualAddress = VidMmGetAllocGpuVirtualAddress(
                                     *((const struct VIDMM_ALLOC **)this + 3),
                                     (v13 >> 7) & 0x1F);
        }
        else
        {
          v20 = *((_QWORD *)a2 + 15) + 32 * v18;
          if ( (v13 & 7) != 0 )
          {
            v21 = *(_DWORD *)(v20 + 24);
          }
          else
          {
            v21 = *(_DWORD *)(v20 + 28);
          }
          SegmentAddressMdl = VIDMM_PAGE_TABLE_BASE::GetSegmentAddressMdl(this);
          v23 = (__int64 *)*((_QWORD *)this + 2);
          v24 = SegmentAddressMdl;
          *(_OWORD *)v38 = 0LL;
          if ( SegmentAddressMdl )
          {
            LogicalAddress = SysMmGetLogicalAddress((void *const)v23[49]);
            VidMmiInitializeAdlForPfnArray(
              (struct _DXGK_ADL *)v38,
              (const unsigned __int64 *)&v24[1],
              v24->ByteCount >> 12,
              LogicalAddress);
          }
          else
          {
            v25 = *v23;
            v26 = *(_DWORD *)(v25 + 16);
            if ( (*(_DWORD *)(*(_QWORD *)(v25 + 64) + 104LL) & 0x1000) != 0 )
            {
              v27 = 0LL;
            }
            else
            {
              v27 = *(__int64 *)(v25 + 72) >> 12;
            }
            HIDWORD(v38[0]) = 1;
            v38[1] = v27 & 0xFFFFFFFFFFFFFLL;
            LODWORD(v38[0]) = v26 >> 12;
          }
          v28 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)this + 2);
          v29 = (*(_DWORD *)this >> 7) & 0x1F;
          LOBYTE(v39) = 0;
          v30 = TryMapScratchRange(v5, v29, v28, v21, (struct _DXGK_ADL *)v38, (unsigned __int8 *)&v39);
          if ( !v30 )
          {
            v30 = MapScratchRangeWithStall(
                    (__int64)v5,
                    (*(_DWORD *)this >> 7) & 0x1F,
                    *((struct VIDMM_GLOBAL_ALLOC **)this + 2),
                    v21,
                    (struct _DXGK_ADL *)v38,
                    (unsigned __int8 *)&v39);
          }
          if ( VIDMM_GLOBAL::MustFlushTlbOnValidTransition(v5, (*(_DWORD *)this >> 7) & 0x1F) )
          {
            CVirtualAddressAllocator::FlushGpuVaTlb(v19, v31, *((_QWORD *)v30 + 13), *((_QWORD *)v30 + 14));
          }
          v32 = (__int64 *)((char *)v30 + 32);
          v33 = *((_QWORD *)this + 3) + 128LL;
          v34 = *(__int64 ***)(*((_QWORD *)this + 3) + 136LL);
          if ( *v34 != (__int64 *)v33 )
          {
            __fastfail(3u);
          }
          *v32 = v33;
          *((_QWORD *)v30 + 5) = v34;
          *v34 = v32;
          *(_QWORD *)(v33 + 8) = v32;
          AllocGpuVirtualAddress = *((_QWORD *)v30 + 13);
          *a3 = v21;
        }
      }
      else if ( (*(_DWORD *)(v12 + 104) & 0x1000) != 0 )
      {
        v36 = v7[30];
        v37 = v7[31];
        *a3 = 0;
        AllocGpuVirtualAddress = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 104LL))(v36, v37);
      }
      else
      {
        *a3 = (unsigned __int16)(*(_WORD *)(v12 + 40) + 1);
        AllocGpuVirtualAddress = *(_QWORD *)(v11 + 72);
      }
      *a4 = AllocGpuVirtualAddress;
      return 0LL;
    }
  }
  CpuVisibleAddress = VIDMM_PAGE_TABLE_BASE::GetCpuVisibleAddress(this, v5, a5);
  *a4 = (unsigned __int64)CpuVisibleAddress;
  *a3 = 0;
  if ( CpuVisibleAddress )
  {
    return 0LL;
  }
  WdLogSingleEntry1(2LL, (__int64)this);
  result = 3221225495LL;
  WdLogGlobalForLineNumber = 4320;
  return result;
}
