/*
 * XREFs of ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 * Callers:
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 * Callees:
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 */

char __fastcall AcquireReferenceCountedObjectHandle(__int64 a1, void *a2, unsigned __int64 **a3)
{
  NSInstrumentation::CPointerHashTable **v5; // rcx
  unsigned __int64 *v6; // rax

  v5 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(a1) + 88)
                                                 + 16LL * (unsigned int)a1
                                                 + 5704);
  if ( v5 )
  {
    v6 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v5, a2);
    if ( !v6 )
    {
      return (char)v6;
    }
    *a3 = v6;
  }
  else
  {
    *a3 = 0LL;
  }
  LOBYTE(v6) = 1;
  return (char)v6;
}
