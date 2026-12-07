/*
 * XREFs of SURFACE_Free
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 * Callees:
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     GreDeleteFastMutex
 *     memset
 */

void __fastcall SURFACE_Free(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v4; // rdx
  _QWORD *v5; // rbx
  __int64 v6; // rdi

  v4 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)a1[85];
  v5 = a1;
  if ( v4 )
  {
    ReleaseReferenceCountedObjectHandle(0LL, v4, a3, a4);
  }
  if ( *((_BYTE *)v5 + 688) )
  {
    a1 = (_QWORD *)v5[9];
    if ( a1 )
    {
      GreDeleteFastMutex((char *)a1);
      v5[9] = 0LL;
    }
  }
  v6 = **(_QWORD **)(*(_QWORD *)(W32GetSessionState(a1, v4, a3, a4) + 88) + 4272LL);
  if ( v6 )
  {
    memset(v5, 0, 0x2C0uLL);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v6 + 48), v5);
  }
}
