/*
 * XREFs of ??1CEvent@DirectComposition@@QEAA@XZ
 * Callers:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CEvent::~CEvent(DirectComposition::CEvent *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    ObfDereferenceObject(v1);
  }
}
