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

void __fastcall REGION::vDeleteREGION(REGION *this)
{
  struct REGION_CORE *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r14
  unsigned __int64 *v6; // rsi
  int v7; // r15d
  struct SCAN *pScan_mut; // r15
  unsigned int *v9; // rsi
  __int64 UserSessionState; // rax
  void *v11; // r8
  __int64 v12; // rbx
  __int64 *v13; // rdi
  unsigned __int64 *v14; // r12
  __int64 *i; // r14
  __int64 v16; // r15
  unsigned __int64 v17; // r10
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned __int64 v20; // r8
  unsigned __int64 *v21; // rbx
  ULONG v22; // esi
  unsigned __int64 *v23; // rbx
  __int64 *v24; // rcx
  __int64 **v25; // rax
  _QWORD *v26; // rax
  struct REGION_CORE *v27; // rdx
  char *v28; // rax
  NSInstrumentation::CPointerHashTable *v29; // rcx
  void *v30; // r8
  void *v31; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(W32GetSessionState(this) + 88);
  if ( this && this != *(REGION **)(v5 + 4160) )
  {
    v6 = (unsigned __int64 *)unk_1402ADA58;
    if ( unk_1402ADA58 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v6 + 1, 2u);
      (*(void (__fastcall **)(char *))(*v6 + 152))((char *)this + 24);
      ExReleasePushLockSharedEx(v6 + 1, 2u);
      KeLeaveCriticalRegion();
    }
    else if ( *((_QWORD *)this + 3) )
    {
      if ( unk_1402ADA58 )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx((PULONG_PTR)8, 2u);
        v7 = (*(__int64 (__fastcall **)(char *))(MEMORY[0] + 224LL))((char *)this + 24);
        ExReleasePushLockSharedEx((PULONG_PTR)8, 2u);
        KeLeaveCriticalRegion();
        v6 = (unsigned __int64 *)unk_1402ADA58;
      }
      else
      {
        v7 = *((_DWORD *)this + 8);
      }
      if ( v7 == 112 )
      {
        if ( v6 )
        {
          pScan_mut = Win32kRS::RegionCore_get_pScan_mut((REGION *)((char *)this + 24), v2);
        }
        else
        {
          pScan_mut = (struct SCAN *)*((_QWORD *)this + 3);
        }
        v9 = *(unsigned int **)(v5 + 4136);
        UserSessionState = W32GetUserSessionState(v3, v2, v4);
        v12 = UserSessionState;
        if ( *((_BYTE *)v9 + 5) )
        {
          v29 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59608);
          v31 = 0LL;
          if ( NSInstrumentation::CPointerHashTable::Remove(v29, (unsigned __int64)pScan_mut - 16, &v31) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(v12 + 59624),
              (unsigned __int64)v31 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(v12 + 59656));
            NSInstrumentation::PlatformFreeToPagedLookasideList(
              (_PAGED_LOOKASIDE_LIST *)(v9 + 4),
              (char *)pScan_mut - 16,
              v30);
          }
        }
        else
        {
          if ( (*(_DWORD *)(UserSessionState + 59520) & 0xFFFFFFFD) != 0 )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59528),
              *v9);
            pScan_mut = (struct SCAN *)((char *)pScan_mut - 16);
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v12 + 59640));
          NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v9 + 4), pScan_mut, v11);
        }
      }
      else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc((REGION *)((char *)this + 24)) > 0x70 )
      {
        if ( unk_1402ADA58 )
        {
          v28 = (char *)Win32kRS::RegionCore_get_pScan_mut((REGION *)((char *)this + 24), v27);
        }
        else
        {
          v28 = (char *)*((_QWORD *)this + 3);
        }
        GreDeleteFastMutex(v28);
      }
      *((_QWORD *)this + 3) = 0LL;
    }
    v13 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v3) + 88) + 4272LL) + 56LL);
    if ( v13 )
    {
      if ( *((_BYTE *)v13 + 36) )
      {
        memset(this, 0, 0x70uLL);
        ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v13[3], this);
      }
      else
      {
        v14 = (unsigned __int64 *)v13[2];
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v14, 0);
        for ( i = (__int64 *)*v13; ; i = (__int64 *)*i )
        {
          if ( i == v13 )
          {
            ExReleasePushLockSharedEx(v14, 0);
            KeLeaveCriticalRegion();
            KeBugCheckEx(0x164u, 0x21uLL, (ULONG_PTR)this, 0LL, 0LL);
          }
          v16 = i[4];
          v17 = *(_QWORD *)(v16 + 8);
          v18 = *(_QWORD *)(v16 + 16);
          if ( (unsigned __int64)this >= (v18 ^ v17) && (unsigned __int64)this < (v18 ^ v17) + 28672 )
          {
            break;
          }
        }
        v19 = (((unsigned __int16)this & 0xFFF) * (unsigned __int128)0x2492492492492493uLL) >> 64;
        v20 = (v19 + (((unsigned __int64)((unsigned __int16)this & 0xFFF) - v19) >> 1)) >> 6;
        if ( ((unsigned __int16)this & 0xFFF) != 112 * v20 )
        {
          KeBugCheckEx(0x164u, 0x22uLL, (ULONG_PTR)this, 0LL, 0LL);
        }
        if ( !RtlTestBit(
                (PRTL_BITMAP)(*(_QWORD *)(v16 + 24) ^ v18),
                v20 + 36 * (((unsigned int)this - ((unsigned int)v17 ^ (unsigned int)v18)) >> 12)) )
        {
          KeBugCheckEx(0x164u, 0x23uLL, (ULONG_PTR)this, 0LL, 0LL);
        }
        v21 = *(unsigned __int64 **)v16;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v21, 0);
        v22 = ((unsigned __int16)this & 0xFFFu) / 0x70
            + 36 * ((unsigned int)((_DWORD)this - (*(_DWORD *)(v16 + 16) ^ *(_DWORD *)(v16 + 8))) >> 12);
        RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v16 + 16) ^ *(_QWORD *)(v16 + 24)), v22);
        *(_OWORD *)this = 0LL;
        *((_OWORD *)this + 1) = 0LL;
        *((_OWORD *)this + 2) = 0LL;
        *((_OWORD *)this + 3) = 0LL;
        *((_OWORD *)this + 4) = 0LL;
        *((_OWORD *)this + 5) = 0LL;
        *((_OWORD *)this + 6) = 0LL;
        *(_DWORD *)(v16 + 32) = v22;
        ExReleasePushLockExclusiveEx(v21, 0);
        KeLeaveCriticalRegion();
        if ( i == (__int64 *)*v13 )
        {
          ExReleasePushLockSharedEx(v14, 0);
        }
        else
        {
          ExReleasePushLockSharedEx(v14, 0);
          KeLeaveCriticalRegion();
          v23 = (unsigned __int64 *)v13[2];
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(v23, 0);
          v24 = (__int64 *)*i;
          if ( *(__int64 **)(*i + 8) != i
            || (v25 = (__int64 **)i[1], *v25 != i)
            || (*v25 = v24, v24[1] = (__int64)v25, v26 = (_QWORD *)*v13, *(__int64 **)(*v13 + 8) != v13) )
          {
            __fastfail(3u);
          }
          *i = (__int64)v26;
          i[1] = (__int64)v13;
          v26[1] = i;
          *v13 = (__int64)i;
          ExReleasePushLockExclusiveEx(v23, 0);
        }
        KeLeaveCriticalRegion();
      }
    }
  }
}
