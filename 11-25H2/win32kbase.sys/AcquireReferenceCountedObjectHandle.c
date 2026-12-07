/*
 * XREFs of ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 * Callers:
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 * Callees:
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 */

char __fastcall AcquireReferenceCountedObjectHandle(__int64 a1, void *a2, unsigned __int64 **a3, __int64 a4)
{
  NSInstrumentation::CPointerHashTable **v6; // rcx
  unsigned __int64 *v7; // rax

  v6 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88)
                                                 + 16LL * (unsigned int)a1
                                                 + 5704);
  if ( v6 )
  {
    v7 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v6, a2);
    if ( !v7 )
    {
      return (char)v7;
    }
    *a3 = v7;
  }
  else
  {
    *a3 = 0LL;
  }
  LOBYTE(v7) = 1;
  return (char)v7;
}
