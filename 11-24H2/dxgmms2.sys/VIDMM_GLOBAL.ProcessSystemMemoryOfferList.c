/*
 * XREFs of ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAAHPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromOfferList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?UnderCleanupLimit@VIDMM_GLOBAL@@QEAA_NXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::ProcessSystemMemoryOfferList(VIDMM_GLOBAL *this)
{
  __int64 *v2; // r13
  char *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // r9d
  __int64 *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // r12d
  __int64 i; // r10
  __int64 *v13; // r15
  unsigned int v14; // r11d
  __int64 *v15; // r14
  VIDMM_GLOBAL *v16; // rcx
  __int64 v17; // r9
  __int16 v18; // ax
  __int64 v19; // rax
  bool v20; // zf
  int v21; // eax
  __int64 *v22; // rax
  char *v23; // rdx
  __int64 *v24; // rcx
  char **v25; // rax
  __int64 v26; // rax
  VIDMM_GLOBAL *v27; // r15
  __int64 v28; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v29; // [rsp+38h] [rbp-8h]
  int v30; // [rsp+88h] [rbp+48h]
  struct VIDMM_PHYSICAL_ALLOC *v31; // [rsp+90h] [rbp+50h]
  ADAPTER_RENDER ***v32; // [rsp+98h] [rbp+58h]

  if ( !qword_140082468 )
  {
    return;
  }
  v2 = (__int64 *)((char *)this + 39952);
  v3 = (char *)this + 39904;
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v3, 0) )
  {
    if ( bTracingEnabled )
    {
      v6 = *((_DWORD *)v3 + 6);
      if ( v6 != -1 && (byte_140082241 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventBlockThread, v5, v6);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v3, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v3 + 4);
  v7 = (__int64 *)*v2;
  _InterlockedDecrement((volatile signed __int32 *)v3 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v3, 0);
  KeLeaveCriticalRegion();
  if ( v7 == v2 )
  {
    return;
  }
  v8 = 0x8000000000000000uLL;
  if ( (*((_DWORD *)this + 1746) & 0x8000) == 0 )
  {
    v9 = *((_QWORD *)this + 570) - *((_QWORD *)this + 882);
    if ( v9 < qword_140082468 )
    {
      v8 = v9 - qword_140082468;
      goto LABEL_12;
    }
  }
  v29 = &v28;
  v11 = 0;
  v28 = (__int64)&v28;
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v3);
  for ( i = 0LL; ; *((_QWORD *)this + 5598) = i )
  {
    v13 = (__int64 *)*v2;
    v14 = 3;
    if ( (__int64 *)*v2 == v2 || !VIDMM_GLOBAL::UnderCleanupLimit(this) )
    {
      break;
    }
    v15 = v13 - 35;
    v16 = (VIDMM_GLOBAL *)(*(_DWORD *)(v13 - 32) & 0x3F);
    v30 = i;
    v31 = (struct VIDMM_PHYSICAL_ALLOC *)*(v13 - 35);
    v32 = *(ADAPTER_RENDER ****)(*((_QWORD *)this + 5029) + 8LL * (_QWORD)v16);
    *((_QWORD *)this + 5598) = v13 - 35;
    VIDMM_GLOBAL::RemoveAllocationFromOfferList(v16, (struct VIDMM_GLOBAL_ALLOC *)(v13 - 35));
    v18 = *(_WORD *)(v13[17] + 8);
    if ( v18 != 2 )
    {
      if ( !v18 || (v20 = v18 == (__int16)v14, v21 = i, v20) )
      {
        v21 = 1;
      }
      if ( v21 )
      {
        continue;
      }
      goto LABEL_31;
    }
    v19 = *(_QWORD *)(v17 + 64);
    if ( v19 )
    {
      if ( (*(_DWORD *)(v19 + 104) & 0x1001) != 0 )
      {
        if ( !v11 )
        {
          v11 = v14 - 2;
          VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, 0x3E8u);
          i = 0LL;
          v14 = v11 + 2;
        }
        if ( (*((_DWORD *)this + 1746) & 0x8000) != 0
          || *((_QWORD *)this + 570) - v15[40] > qword_140082478[*((int *)v15 + 78)] )
        {
          *((_DWORD *)v15 + 7) |= 0x40u;
          *((_QWORD *)v3 + 1) = i;
          ExReleasePushLockExclusiveEx((PULONG_PTR)v3, 0);
          KeLeaveCriticalRegion();
          VIDMM_GLOBAL::MarkGlobalAllocation(this, (struct VIDMM_GLOBAL_ALLOC *)(v13 - 35));
          VIDMM_PHYSICAL_ADAPTER::EvictResources(v32, v31, 1u, 0, 0, 0LL);
          DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v3);
          *((_QWORD *)this + 886) += *(_QWORD *)(*v15 + 16);
          ++*((_DWORD *)this + 1774);
LABEL_26:
          i = 0LL;
          continue;
        }
      }
LABEL_31:
      v22 = v29;
      if ( (__int64 *)*v29 != &v28 )
      {
        goto LABEL_32;
      }
      v13[1] = (__int64)v29;
      *v13 = (__int64)&v28;
      *v22 = (__int64)v13;
      v29 = v13;
      continue;
    }
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v15 + 17));
    if ( (unsigned int)VIDMM_GLOBAL::DiscardOfferedAllocation(this, (struct VIDMM_GLOBAL_ALLOC *)v15)
      && (v15[4] & 8) == 0 )
    {
      *((_QWORD *)v3 + 1) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v3, 0);
      KeLeaveCriticalRegion();
      v30 = 1;
      VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResourcesForAllocation((VIDMM_GLOBAL **)v32, v31);
      VIDMM_GLOBAL::ResetBackingStore(this, (struct VIDMM_GLOBAL_ALLOC *)v15);
      *((_QWORD *)this + 886) += *(_QWORD *)(*v15 + 16);
      ++*((_DWORD *)this + 1774);
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v15 + 17));
    i = 0LL;
    if ( v30 )
    {
      DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v3);
      goto LABEL_26;
    }
  }
  if ( (__int64 *)v28 != &v28 )
  {
    v23 = (char *)this + 39952;
    v24 = (__int64 *)*((_QWORD *)this + 4995);
    if ( (VIDMM_GLOBAL *)v13[1] != (VIDMM_GLOBAL *)((char *)this + 39952)
      || (char *)*v24 != v23
      || *(__int64 **)(v28 + 8) != &v28
      || (__int64 *)*v29 != &v28
      || (*v24 = (__int64)&v28,
          v25 = (char **)v29,
          *((_QWORD *)this + 4995) = v29,
          *v25 = v23,
          v26 = v28,
          v29 = v24,
          *(__int64 **)(v28 + 8) != &v28)
      || (__int64 *)*v24 != &v28 )
    {
LABEL_32:
      __fastfail(v14);
    }
    *v24 = v28;
    *(_QWORD *)(v26 + 8) = v24;
  }
  v27 = (VIDMM_GLOBAL *)*((_QWORD *)this + 4994);
  *((_QWORD *)v3 + 1) = i;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v3, 0);
  KeLeaveCriticalRegion();
  if ( v11 )
  {
    VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
  }
  if ( VIDMM_GLOBAL::UnderCleanupLimit(this) )
  {
    *((_QWORD *)this + 882) = *((_QWORD *)this + 570);
    if ( v27 != (VIDMM_GLOBAL *)((char *)this + 39952) )
    {
      v8 = -qword_140082468;
    }
  }
LABEL_12:
  v10 = *(_QWORD *)this;
  if ( v8 > *(_QWORD *)(*(_QWORD *)this + 128LL) )
  {
    *(_QWORD *)(v10 + 128) = v8;
    *(_BYTE *)(v10 + 214) = 4;
  }
}
