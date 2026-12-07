/*
 * XREFs of ?UnpinResource@DXGDEVICE@@QEAAJI_NPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     NtDxgkUnpinResources
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?IsDirectFlipAllocationRequestedPinned@DXGDEVICE@@QEAAEPEBVDXGALLOCATION@@@Z
 *     ?RemoveDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAXIPEAVDXGALLOCATION@@@Z
 *     ?UnpinDirectFlipAllocation@DXGDEVICE@@QEAAJIIPEAPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::UnpinResource(DXGDEVICE *this, unsigned int a2, char a3, struct COREDEVICEACCESS *a4)
{
  __int64 v4; // rbx
  __int64 v7; // r15
  unsigned int v9; // eax
  __int64 v10; // r9
  int v11; // edx
  _EX_RUNDOWN_REF *v12; // rdx
  _EX_RUNDOWN_REF *v13; // rbx
  unsigned int v14; // edi
  __int64 i; // rbx
  unsigned int v16; // edi
  __int64 v17; // rcx
  unsigned int v18; // edi
  struct _KTHREAD **v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  _EX_RUNDOWN_REF *v23; // [rsp+50h] [rbp-20h] BYREF
  struct DXGALLOCATION *v24; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp-10h] BYREF
  _EX_RUNDOWN_REF *v26; // [rsp+A0h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 5);
  v7 = a2;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v4 + 248));
  v9 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
  if ( v9 >= *(_DWORD *)(v4 + 296) )
  {
    goto LABEL_7;
  }
  v10 = *(_QWORD *)(v4 + 280);
  if ( (((unsigned int)v7 >> 25) & 0x60) != (*(_BYTE *)(v10 + 16LL * v9 + 8) & 0x60) )
  {
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v10 + 16LL * v9 + 8) & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v11 = *(_DWORD *)(v10 + 16LL * v9 + 8) & 0x1F;
  if ( !v11 )
  {
    goto LABEL_7;
  }
  if ( v11 != 4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v12 = 0LL;
    goto LABEL_8;
  }
  v12 = *(_EX_RUNDOWN_REF **)(v10 + 16LL * v9);
LABEL_8:
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v26, v12);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v4 + 248), 0);
  KeLeaveCriticalRegion();
  v13 = v26;
  v23 = v26;
  v26 = 0LL;
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v26);
  if ( v13 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v13[1].Count + 16) + 16LL) == *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v25, (struct DXGFASTMUTEX *const)&v13[10], 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
      for ( i = v13[3].Count; ; i = *(_QWORD *)(i + 64) )
      {
        v24 = (struct DXGALLOCATION *)i;
        if ( !i )
        {
          break;
        }
        v16 = *(_DWORD *)(*(_QWORD *)(i + 48) + 4LL);
        if ( (v16 & 0x2000) != 0 )
        {
          v18 = (v16 >> 6) & 0xF;
          if ( a3 && !*((_DWORD *)this + 477) )
          {
            v14 = -1073741790;
            WdLogSingleEntry1(3LL, -1073741790LL);
            WdLogGlobalForLineNumber = 7201;
            goto LABEL_28;
          }
          if ( DXGDEVICE::IsDirectFlipAllocationRequestedPinned(this, (const struct DXGALLOCATION *)i) )
          {
            DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList(v19, v18, (struct DXGALLOCATION *)i);
            v21 = DXGDEVICE::UnpinDirectFlipAllocation(this, v18, v20, &v24, a4);
            v14 = v21;
            if ( v21 < 0 )
            {
              WdLogSingleEntry2(3LL, i, v21);
              WdLogGlobalForLineNumber = 7217;
              goto LABEL_28;
            }
          }
        }
        else
        {
          v17 = *((_QWORD *)this + 2);
          if ( (*(_DWORD *)(*(_QWORD *)(v17 + 16) + 444LL) & 0x200) == 0 )
          {
            v14 = -1073741811;
            WdLogSingleEntry2(3LL, v7, -1073741811LL);
            WdLogGlobalForLineNumber = 7179;
            goto LABEL_28;
          }
          if ( (*(_DWORD *)(i + 72) & 0x800) != 0 )
          {
            VIDMM_EXPORT::VidMmUnpinAllocation(
              *(VIDMM_EXPORT **)(v17 + 760),
              *(struct VIDMM_GLOBAL **)(v17 + 768),
              *(struct VIDMM_MULTI_ALLOC **)(i + 24));
            *(_DWORD *)(i + 72) &= ~0x800u;
          }
        }
      }
      v14 = 0;
LABEL_28:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v25);
    }
    else
    {
      v14 = -1073741811;
      WdLogSingleEntry3(2LL, (__int64)this, (__int64)v13, -1073741811LL);
      WdLogGlobalForLineNumber = 7159;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match resource 0x%p owner, returning 0x%I64x",
        (__int64)this,
        (__int64)v13,
        -1073741811LL,
        0LL,
        0LL);
    }
  }
  else
  {
    v14 = -1073741811;
    WdLogSingleEntry2(3LL, v7, -1073741811LL);
    WdLogGlobalForLineNumber = 7151;
  }
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v23);
  return v14;
}
