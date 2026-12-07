/*
 * XREFs of ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_MAPPED_VA_RANGE@@EEE@Z
 * Callers:
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     RemoveVaRangeCb
 * Callees:
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 */

void __fastcall CVirtualAddressAllocator::RemoveVaRangeFromVad(
        CVirtualAddressAllocator *this,
        struct VIDMM_MAPPED_VA_RANGE *a2,
        char a3,
        char a4,
        unsigned __int8 a5)
{
  unsigned __int64 v5; // rax
  __int64 v7; // rdi
  __int64 **VidMmAllocFromOwner; // r8
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  char *v15; // rsi
  __int64 v16; // rbp
  __int64 v17; // rcx
  char **v18; // rax
  __int64 v19; // r8

  v5 = *((unsigned int *)a2 + 18);
  v7 = *(_QWORD *)a2;
  if ( (v5 & 0x4000) != 0 )
  {
    RtlAvlRemoveNode(v7 + 24 * (((v5 >> 4) & 0x3F) + 4), (__int64)a2 + 8);
    *((_DWORD *)a2 + 18) &= ~0x4000u;
    LODWORD(v5) = *((_DWORD *)a2 + 18);
  }
  VidMmAllocFromOwner = (__int64 **)GetVidMmAllocFromOwner(v5 & 0xF, *((_QWORD *)a2 + 8));
  if ( VidMmAllocFromOwner )
  {
    v12 = (_QWORD *)((char *)a2 + 32);
    v13 = *((_QWORD *)a2 + 4);
    if ( v13 )
    {
      if ( *(_QWORD **)(v13 + 8) != v12 )
      {
        goto LABEL_22;
      }
      v14 = (_QWORD *)*((_QWORD *)a2 + 5);
      if ( (_QWORD *)*v14 != v12 )
      {
        goto LABEL_22;
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      *v12 = 0LL;
    }
    v15 = (char *)a2 + 48;
    if ( !*((_QWORD *)a2 + 6) )
    {
      goto LABEL_15;
    }
    v16 = **VidMmAllocFromOwner;
    if ( !a5 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v16 + 192), 0);
      *(_QWORD *)(v16 + 200) = KeGetCurrentThread();
    }
    v17 = *(_QWORD *)v15;
    if ( *(char **)(*(_QWORD *)v15 + 8LL) == v15 )
    {
      v18 = (char **)*((_QWORD *)a2 + 7);
      if ( *v18 == v15 )
      {
        *v18 = (char *)v17;
        *(_QWORD *)(v17 + 8) = v18;
        *(_QWORD *)v15 = 0LL;
        if ( !a5 )
        {
          *(_QWORD *)(v16 + 200) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v16 + 192), 0);
          KeLeaveCriticalRegion();
        }
        goto LABEL_15;
      }
    }
LABEL_22:
    __fastfail(3u);
  }
LABEL_15:
  --*(_DWORD *)(v7 + 76);
  if ( a4 )
  {
    *(_QWORD *)a2 = 0LL;
  }
  VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)a2);
  if ( a3 && (*(_BYTE *)(v7 + 72) & 0xF) == 3 && !*(_DWORD *)(v7 + 76) )
  {
    CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(this, (struct VIDMM_VAD *)v7, v19);
  }
}
