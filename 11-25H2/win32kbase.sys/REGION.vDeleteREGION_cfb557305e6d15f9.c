/*
 * XREFs of ?vDeleteREGION@REGION@@AEAAXXZ
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 * Callees:
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     memset
 */

void __fastcall REGION::vDeleteREGION(REGION *this, __int64 a2, __int64 a3, __int64 a4)
{
  struct REGION_CORE *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r14
  unsigned __int64 *v10; // rsi
  int v11; // r15d
  struct SCAN *pScan_mut; // r15
  unsigned int *v13; // rsi
  __int64 UserSessionState; // rax
  void *v15; // r8
  __int64 v16; // rbx
  __int64 *v17; // rdi
  unsigned __int64 *v18; // r12
  __int64 *i; // r14
  __int64 v20; // r15
  unsigned __int64 v21; // r10
  __int64 v22; // r9
  __int64 v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 *v25; // rbx
  ULONG v26; // esi
  unsigned __int64 *v27; // rbx
  __int64 *v28; // rcx
  __int64 **v29; // rax
  _QWORD *v30; // rax
  char *v31; // rax
  NSInstrumentation::CPointerHashTable *v32; // rcx
  void *v33; // r8
  void *v34; // [rsp+60h] [rbp+8h] BYREF

  v9 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  if ( this && this != *(REGION **)(v9 + 4160) )
  {
    v10 = (unsigned __int64 *)unk_1402AEA78;
    if ( unk_1402AEA78 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v10 + 1, 2u);
      (*(void (__fastcall **)(char *))(*v10 + 152))((char *)this + 24);
      ExReleasePushLockSharedEx(v10 + 1, 2u);
      KeLeaveCriticalRegion();
    }
    else if ( *((_QWORD *)this + 3) )
    {
      if ( unk_1402AEA78 )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx((PULONG_PTR)8, 2u);
        v11 = (*(__int64 (__fastcall **)(char *))(MEMORY[0] + 224LL))((char *)this + 24);
        ExReleasePushLockSharedEx((PULONG_PTR)8, 2u);
        KeLeaveCriticalRegion();
        v10 = (unsigned __int64 *)unk_1402AEA78;
      }
      else
      {
        v11 = *((_DWORD *)this + 8);
      }
      if ( v11 == 112 )
      {
        if ( v10 )
        {
          pScan_mut = Win32kRS::RegionCore_get_pScan_mut((REGION *)((char *)this + 24), v5);
        }
        else
        {
          pScan_mut = (struct SCAN *)*((_QWORD *)this + 3);
        }
        v13 = *(unsigned int **)(v9 + 4136);
        UserSessionState = W32GetUserSessionState(v6, v5, v7);
        v16 = UserSessionState;
        if ( *((_BYTE *)v13 + 5) )
        {
          v32 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59608);
          v34 = 0LL;
          if ( NSInstrumentation::CPointerHashTable::Remove(v32, (unsigned __int64)pScan_mut - 16, &v34) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(struct W32_PUSH_LOCK **)(v16 + 59624),
              (unsigned __int64)v34 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(v16 + 59656));
            NSInstrumentation::PlatformFreeToPagedLookasideList(
              (_PAGED_LOOKASIDE_LIST *)(v13 + 4),
              (char *)pScan_mut - 16,
              v33);
          }
        }
        else
        {
          if ( (*(_DWORD *)(UserSessionState + 59520) & 0xFFFFFFFD) != 0 )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(volatile signed __int32 **)(UserSessionState + 59528),
              *v13);
            pScan_mut = (struct SCAN *)((char *)pScan_mut - 16);
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v16 + 59640));
          NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v13 + 4), pScan_mut, v15);
        }
      }
      else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc((REGION *)((char *)this + 24)) > 0x70 )
      {
        if ( unk_1402AEA78 )
        {
          v31 = (char *)Win32kRS::RegionCore_get_pScan_mut((REGION *)((char *)this + 24), v5);
        }
        else
        {
          v31 = (char *)*((_QWORD *)this + 3);
        }
        GreDeleteFastMutex(v31);
      }
      *((_QWORD *)this + 3) = 0LL;
    }
    v17 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v6, v5, v7, v8) + 88) + 4272LL) + 56LL);
    if ( v17 )
    {
      if ( *((_BYTE *)v17 + 36) )
      {
        memset(this, 0, 0x70uLL);
        ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v17[3], this);
      }
      else
      {
        v18 = (unsigned __int64 *)v17[2];
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v18, 0);
        for ( i = (__int64 *)*v17; ; i = (__int64 *)*i )
        {
          if ( i == v17 )
          {
            ExReleasePushLockSharedEx(v18, 0);
            KeLeaveCriticalRegion();
            KeBugCheckEx(0x164u, 0x21uLL, (ULONG_PTR)this, 0LL, 0LL);
          }
          v20 = i[4];
          v21 = *(_QWORD *)(v20 + 8);
          v22 = *(_QWORD *)(v20 + 16);
          if ( (unsigned __int64)this >= (v22 ^ v21) && (unsigned __int64)this < (v22 ^ v21) + 28672 )
          {
            break;
          }
        }
        v23 = (((unsigned __int16)this & 0xFFF) * (unsigned __int128)0x2492492492492493uLL) >> 64;
        v24 = (v23 + (((unsigned __int64)((unsigned __int16)this & 0xFFF) - v23) >> 1)) >> 6;
        if ( ((unsigned __int16)this & 0xFFF) != 112 * v24 )
        {
          KeBugCheckEx(0x164u, 0x22uLL, (ULONG_PTR)this, 0LL, 0LL);
        }
        if ( !RtlTestBit(
                (PRTL_BITMAP)(*(_QWORD *)(v20 + 24) ^ v22),
                v24 + 36 * (((unsigned int)this - ((unsigned int)v21 ^ (unsigned int)v22)) >> 12)) )
        {
          KeBugCheckEx(0x164u, 0x23uLL, (ULONG_PTR)this, 0LL, 0LL);
        }
        v25 = *(unsigned __int64 **)v20;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v25, 0);
        v26 = ((unsigned __int16)this & 0xFFFu) / 0x70
            + 36 * ((unsigned int)((_DWORD)this - (*(_DWORD *)(v20 + 16) ^ *(_DWORD *)(v20 + 8))) >> 12);
        RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v20 + 16) ^ *(_QWORD *)(v20 + 24)), v26);
        *(_OWORD *)this = 0LL;
        *((_OWORD *)this + 1) = 0LL;
        *((_OWORD *)this + 2) = 0LL;
        *((_OWORD *)this + 3) = 0LL;
        *((_OWORD *)this + 4) = 0LL;
        *((_OWORD *)this + 5) = 0LL;
        *((_OWORD *)this + 6) = 0LL;
        *(_DWORD *)(v20 + 32) = v26;
        ExReleasePushLockExclusiveEx(v25, 0);
        KeLeaveCriticalRegion();
        if ( i == (__int64 *)*v17 )
        {
          ExReleasePushLockSharedEx(v18, 0);
        }
        else
        {
          ExReleasePushLockSharedEx(v18, 0);
          KeLeaveCriticalRegion();
          v27 = (unsigned __int64 *)v17[2];
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(v27, 0);
          v28 = (__int64 *)*i;
          if ( *(__int64 **)(*i + 8) != i
            || (v29 = (__int64 **)i[1], *v29 != i)
            || (*v29 = v28, v28[1] = (__int64)v29, v30 = (_QWORD *)*v17, *(__int64 **)(*v17 + 8) != v17) )
          {
            __fastfail(3u);
          }
          *i = (__int64)v30;
          i[1] = (__int64)v17;
          v30[1] = i;
          *v17 = (__int64)i;
          ExReleasePushLockExclusiveEx(v27, 0);
        }
        KeLeaveCriticalRegion();
      }
    }
  }
}
