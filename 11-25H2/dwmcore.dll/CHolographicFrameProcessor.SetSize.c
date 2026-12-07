/*
 * XREFs of ?SetSize@CHolographicFrameProcessor@@UEAAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

__int64 __fastcall CHolographicFrameProcessor::SetSize(CHolographicFrameProcessor *this, int a2, int a3)
{
  __int64 v3; // rbp
  unsigned int v4; // edi
  CHolographicInteropTaskQueue *v6; // rcx

  v3 = *((_QWORD *)this + 6);
  v4 = 0;
  if ( v3 )
  {
    *((_DWORD *)this + 17) = a2;
    *((_DWORD *)this + 18) = a3;
    AcquireSRWLockExclusive((PSRWLOCK)(v3 + 104));
    v6 = *(CHolographicInteropTaskQueue **)(v3 + 48);
    if ( v6 && *(_BYTE *)(v3 + 240) )
    {
      CHolographicInteropTaskQueue::PostMessageW(
        v6,
        33,
        (_SLIST_ENTRY *)(((unsigned __int64)this + 40) & -(__int64)(this != 0LL)),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 104));
  }
  else
  {
    v4 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8000FFFF, 0xF8u, 0LL);
  }
  return v4;
}
