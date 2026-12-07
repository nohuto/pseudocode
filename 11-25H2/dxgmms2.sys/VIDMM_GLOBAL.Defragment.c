/*
 * XREFs of ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callers:
 *     VidMmDefragmentSegment
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?GetActiveVprEnd@VIDMM_SEGMENT@@QEBA_KXZ
 *     ?GetActiveVprStart@VIDMM_SEGMENT@@QEBA_KXZ
 *     ?OldDefragment@VIDMM_SEGMENT@@QEAAXXZ
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?TrimAllMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXXZ
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::Defragment(VIDMM_GLOBAL *this, struct VIDMM_SEGMENT *a2)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // r8
  VIDMM_SEGMENT *v7; // rcx
  unsigned __int64 ActiveVprEnd; // rbx
  struct VIDMM_SEGMENT *v9; // r14
  char *v10; // rbx
  _QWORD *v11; // r15
  _QWORD *v12; // rbx
  __int64 v13; // rbp
  void (*v14)(void *); // r8
  __int64 v15; // rcx
  __int64 v16; // r8

  v4 = *(_QWORD *)(*(_QWORD *)this + 112LL);
  *((_QWORD *)a2 + 68) = v4;
  if ( (*((_DWORD *)this + 1746) & 0x4000) != 0 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    WdLogGlobalForLineNumber = 26386;
  }
  else
  {
    v5 = *((unsigned __int16 *)a2 + 210);
    if ( (byte_140082203 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer((__int64)this, &EventVidMmStartDefragment, v4, this);
    }
    VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, 0x3EAu);
    v6 = *((_QWORD *)this + 3);
    if ( (*(_DWORD *)(344 * v5 + *(_QWORD *)(v6 + 3040) + 16) & 4) != 0
      && (*(_BYTE *)(v6 + 2508) & 8) != 0
      && (*((_DWORD *)this + 1746) & 0x20000) == 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)a2);
      WdLogGlobalForLineNumber = 26417;
      VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove(this);
      VIDMM_SEGMENT::TrimAllMarkedForEvictionAllocations((ADAPTER_RENDER ****)a2);
      if ( (*((_BYTE *)a2 + 106) & 1) != 0 )
      {
        VIDMM_SEGMENT::GetActiveVprStart(a2);
        ActiveVprEnd = VIDMM_SEGMENT::GetActiveVprEnd(v7);
        (*(void (__fastcall **)(struct VIDMM_SEGMENT *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, 0LL);
        (*(void (__fastcall **)(struct VIDMM_SEGMENT *, unsigned __int64, _QWORD))(*(_QWORD *)a2 + 128LL))(
          a2,
          ActiveVprEnd,
          *((_QWORD *)a2 + 9));
      }
      else
      {
        (*(void (__fastcall **)(struct VIDMM_SEGMENT *, _QWORD, _QWORD))(*(_QWORD *)a2 + 128LL))(
          a2,
          0LL,
          *((_QWORD *)a2 + 9));
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, (__int64)a2);
      WdLogGlobalForLineNumber = 26444;
      v9 = (struct VIDMM_SEGMENT *)*((_QWORD *)a2 + 24);
      while ( v9 != (struct VIDMM_SEGMENT *)((char *)a2 + 192) )
      {
        v10 = (char *)v9 - 24;
        v9 = *(struct VIDMM_SEGMENT **)v9;
        if ( !(unsigned __int8)PsIsSystemProcess(**(_QWORD **)v10)
          && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v10 + 32LL) + 408LL) & 1) == 0 )
        {
          v11 = v10 + 40;
          v12 = (_QWORD *)*((_QWORD *)v10 + 5);
          while ( v12 != v11 )
          {
            v13 = v12[4];
            v12 = (_QWORD *)*v12;
            if ( *(_QWORD *)(v13 + 24) )
            {
              if ( !*(_QWORD *)(v13 + 184) )
              {
                VIDMM_DEVICE::PartiallySuspend((struct VIDMM_PROCESS **)v13);
              }
              VIDMM_DEVICE::FaultAllAllocations((VIDMM_DEVICE *)v13);
            }
          }
        }
      }
      VIDMM_SEGMENT::OldDefragment(a2);
    }
    VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF, v14);
    if ( (byte_140082203 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v15, &EventVidMmEndDefragment, v16, this);
    }
  }
}
