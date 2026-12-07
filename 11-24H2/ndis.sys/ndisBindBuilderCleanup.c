/*
 * XREFs of ?ndisBindBuilderCleanup@@YAXXZ
 * Callers:
 *     ?ndisBindBuilderInitialize@@YAJXZ
 *     ?ndisBindInitialize@@YAJXZ
 * Callees:
 *     ??1NdisBindBuilderGlobal@@QEAA@XZ
 */

void ndisBindBuilderCleanup(void)
{
  PVOID v0; // rbx

  v0 = qword_140122100;
  if ( qword_140122100 )
  {
    NdisBindBuilderGlobal::~NdisBindBuilderGlobal((NdisBindBuilderGlobal *)qword_140122100);
    ExFreePoolWithTag(v0, 'GBDN');
    qword_140122100 = 0LL;
  }
}
