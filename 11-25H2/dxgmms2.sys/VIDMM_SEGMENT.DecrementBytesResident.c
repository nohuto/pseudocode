/*
 * XREFs of ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 * Callers:
 *     ?NotifyAllocationReclaimed@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@H@Z
 * Callees:
 *     ?NotifyMemorySegmentIdle@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_SEGMENT::DecrementBytesResident(
        VIDMM_SEGMENT *this,
        struct VIDMM_PARTITION *a2,
        __int64 a3,
        char a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8

  if ( *((_QWORD *)this + 33) < (unsigned __int64)(*((_QWORD *)this + 33) - a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 453;
    DxgkLogInternalTriageEvent(v8, 0x40000LL, v9, (__int64)L"Underflow encountered.\n", 453LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)this + 33) -= a3;
  if ( *((_DWORD *)this + 102) != -1 && !a4 )
  {
    v15 = *((_QWORD *)this + 34);
    if ( v15 < v15 - a3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 464;
      DxgkLogInternalTriageEvent(v16, 0x40000LL, v17, (__int64)L"Underflow encountered.\n", 464LL, 0LL, 0LL, 0LL);
    }
    v18 = *((_QWORD *)this + 34) - a3;
    *((_QWORD *)this + 34) = v18;
    if ( v18 <= qword_140082578 && v15 > qword_140082578 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 3) + 40032LL))(
        *(_QWORD *)(*((_QWORD *)this + 3) + 40080LL),
        *((unsigned int *)this + 102));
    }
    if ( !*((_QWORD *)this + 34) )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentIdle(*((VIDMM_GLOBAL **)this + 3), this);
    }
  }
  v10 = *((_QWORD *)this + 3);
  v11 = *((unsigned __int16 *)this + 210);
  v12 = *((int *)this + 129);
  v13 = *(_QWORD *)(*(_QWORD *)(v10 + 40232) + 8 * v11);
  if ( (*(_BYTE *)(v13 + 24 * v12 + 552) & 1) != 0 )
  {
    v14 = *(_QWORD *)(384LL * *(unsigned int *)(*(_QWORD *)(v10 + 24) + 240LL) + *((_QWORD *)a2 + 5) + 24) + 344 * v11;
  }
  else
  {
    v14 = v13 + 344 * v12 + 584;
  }
  if ( *(_QWORD *)(v14 + 128) < (unsigned __int64)(*(_QWORD *)(v14 + 128) - a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 491;
    DxgkLogInternalTriageEvent(v19, 0x40000LL, v20, (__int64)L"Underflow encountered.\n", 491LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)(v14 + 128) -= a3;
}
