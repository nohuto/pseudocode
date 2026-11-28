/*
 * XREFs of ??1CEventResult@@QEAA@XZ @ 0x1801AA650
 * Callers:
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1801AA608 (-Release@CEventResult@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CEventResult::~CEventResult(CEventResult *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    CloseHandle(v1);
}
