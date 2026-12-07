/*
 * XREFs of ??1CEventResult@@QEAA@XZ
 * Callers:
 *     ?Release@CEventResult@@QEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CEventResult::~CEventResult(CEventResult *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    CloseHandle(v1);
  }
}
