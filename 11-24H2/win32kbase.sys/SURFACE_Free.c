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

void __fastcall SURFACE_Free(_QWORD *a1)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v1; // rdx
  _QWORD *v2; // rbx
  __int64 v3; // rdi

  v1 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)a1[85];
  v2 = a1;
  if ( v1 )
  {
    ReleaseReferenceCountedObjectHandle(0LL, v1);
  }
  if ( *((_BYTE *)v2 + 688) )
  {
    a1 = (_QWORD *)v2[9];
    if ( a1 )
    {
      GreDeleteFastMutex((char *)a1);
      v2[9] = 0LL;
    }
  }
  v3 = **(_QWORD **)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 4272LL);
  if ( v3 )
  {
    memset(v2, 0, 0x2C0uLL);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 48), v2);
  }
}
