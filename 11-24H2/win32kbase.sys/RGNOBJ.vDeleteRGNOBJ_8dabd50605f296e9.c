/*
 * XREFs of ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?CleanUpRegion@@YAXPEAVREGION@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 *     ?vReleaseVis@DC@@QEAAXXZ
 *     ?vUpdateScaledRegions@DC@@QEAAXXZ
 *     EngDeleteClip
 *     GreCombineRgn
 *     GreCreatePolyPolygonRgnInternal
 *     GreCreateRectRgn
 *     GreCreateRectRgnIndirect
 *     GreExtCreateRegion
 *     GrepDeleteDC
 *     NtGdiCreateRectRgn
 *     vRestoreRegion
 * Callees:
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall RGNOBJ::vDeleteRGNOBJ(ULONG_PTR *this)
{
  ULONG_PTR v1; // rbp
  struct REGION_CORE *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r14
  unsigned __int64 *v7; // rsi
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
  int v21; // r15d
  unsigned __int64 *v22; // rbx
  ULONG v23; // esi
  unsigned __int64 *v24; // rbx
  __int64 *v25; // rcx
  __int64 **v26; // rax
  _QWORD *v27; // rax
  struct REGION_CORE *v28; // rdx
  char *v29; // rax
  NSInstrumentation::CPointerHashTable *v30; // rcx
  void *v31; // r8
  void *v32; // [rsp+60h] [rbp+8h] BYREF

  v1 = *this;
  v6 = *(_QWORD *)(W32GetSessionState() + 88);
  if ( v1 && v1 != *(_QWORD *)(v6 + 4160) )
  {
    v7 = (unsigned __int64 *)unk_1402ADA58;
    if ( unk_1402ADA58 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v7 + 1, 2u);
      (*(void (__fastcall **)(ULONG_PTR))(*v7 + 152))(v1 + 24);
      ExReleasePushLockSharedEx(v7 + 1, 2u);
      KeLeaveCriticalRegion();
    }
    else if ( *(_QWORD *)(v1 + 24) )
    {
      if ( unk_1402ADA58 )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx((PULONG_PTR)8, 2u);
        v21 = (*(__int64 (__fastcall **)(ULONG_PTR))(MEMORY[0] + 224LL))(v1 + 24);
        ExReleasePushLockSharedEx((PULONG_PTR)8, 2u);
        KeLeaveCriticalRegion();
        v7 = (unsigned __int64 *)unk_1402ADA58;
      }
      else
      {
        v21 = *(_DWORD *)(v1 + 32);
      }
      if ( v21 == 112 )
      {
        if ( v7 )
        {
          pScan_mut = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)(v1 + 24), v3);
        }
        else
        {
          pScan_mut = *(struct SCAN **)(v1 + 24);
        }
        v9 = *(unsigned int **)(v6 + 4136);
        UserSessionState = W32GetUserSessionState(v4, v3, v5);
        v12 = UserSessionState;
        if ( *((_BYTE *)v9 + 5) )
        {
          v30 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59608);
          v32 = 0LL;
          if ( NSInstrumentation::CPointerHashTable::Remove(v30, (unsigned __int64)pScan_mut - 16, &v32) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(v12 + 59624),
              (unsigned __int64)v32 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(v12 + 59656));
            NSInstrumentation::PlatformFreeToPagedLookasideList(
              (_PAGED_LOOKASIDE_LIST *)(v9 + 4),
              (char *)pScan_mut - 16,
              v31);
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
      else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(v1 + 24)) > 0x70 )
      {
        if ( unk_1402ADA58 )
        {
          v29 = (char *)Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)(v1 + 24), v28);
        }
        else
        {
          v29 = *(char **)(v1 + 24);
        }
        GreDeleteFastMutex(v29);
      }
      *(_QWORD *)(v1 + 24) = 0LL;
    }
    v13 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 88) + 4272LL) + 56LL);
    if ( v13 )
    {
      if ( *((_BYTE *)v13 + 36) )
      {
        *(_OWORD *)v1 = 0LL;
        *(_OWORD *)(v1 + 16) = 0LL;
        *(_OWORD *)(v1 + 32) = 0LL;
        *(_OWORD *)(v1 + 48) = 0LL;
        *(_OWORD *)(v1 + 64) = 0LL;
        *(_OWORD *)(v1 + 80) = 0LL;
        *(_OWORD *)(v1 + 96) = 0LL;
        ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v13[3], (PVOID)v1);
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
            KeBugCheckEx(0x164u, 0x21uLL, v1, 0LL, 0LL);
          }
          v16 = i[4];
          v17 = *(_QWORD *)(v16 + 8);
          v18 = *(_QWORD *)(v16 + 16);
          if ( v1 >= (v18 ^ v17) && v1 < (v18 ^ v17) + 28672 )
          {
            break;
          }
        }
        v19 = ((v1 & 0xFFF) * (unsigned __int128)0x2492492492492493uLL) >> 64;
        v20 = (v19 + (((v1 & 0xFFF) - v19) >> 1)) >> 6;
        if ( (v1 & 0xFFF) != 112 * v20 )
        {
          KeBugCheckEx(0x164u, 0x22uLL, v1, 0LL, 0LL);
        }
        if ( !RtlTestBit(
                (PRTL_BITMAP)(*(_QWORD *)(v16 + 24) ^ v18),
                v20 + 36 * (((unsigned int)v1 - ((unsigned int)v17 ^ (unsigned int)v18)) >> 12)) )
        {
          KeBugCheckEx(0x164u, 0x23uLL, v1, 0LL, 0LL);
        }
        v22 = *(unsigned __int64 **)v16;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v22, 0);
        v23 = (v1 & 0xFFF) / 0x70 + 36 * ((unsigned int)(v1 - (*(_DWORD *)(v16 + 8) ^ *(_DWORD *)(v16 + 16))) >> 12);
        RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v16 + 16) ^ *(_QWORD *)(v16 + 24)), v23);
        *(_OWORD *)v1 = 0LL;
        *(_OWORD *)(v1 + 16) = 0LL;
        *(_OWORD *)(v1 + 32) = 0LL;
        *(_OWORD *)(v1 + 48) = 0LL;
        *(_OWORD *)(v1 + 64) = 0LL;
        *(_OWORD *)(v1 + 80) = 0LL;
        *(_OWORD *)(v1 + 96) = 0LL;
        *(_DWORD *)(v16 + 32) = v23;
        ExReleasePushLockExclusiveEx(v22, 0);
        KeLeaveCriticalRegion();
        if ( i == (__int64 *)*v13 )
        {
          ExReleasePushLockSharedEx(v14, 0);
          KeLeaveCriticalRegion();
        }
        else
        {
          ExReleasePushLockSharedEx(v14, 0);
          KeLeaveCriticalRegion();
          v24 = (unsigned __int64 *)v13[2];
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(v24, 0);
          v25 = (__int64 *)*i;
          if ( *(__int64 **)(*i + 8) != i
            || (v26 = (__int64 **)i[1], *v26 != i)
            || (*v26 = v25, v25[1] = (__int64)v26, v27 = (_QWORD *)*v13, *(__int64 **)(*v13 + 8) != v13) )
          {
            __fastfail(3u);
          }
          *i = (__int64)v27;
          i[1] = (__int64)v13;
          v27[1] = i;
          *v13 = (__int64)i;
          ExReleasePushLockExclusiveEx(v24, 0);
          KeLeaveCriticalRegion();
        }
      }
    }
  }
  *this = 0LL;
}
