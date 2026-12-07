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

  v0 = qword_1401332A0;
  if ( qword_1401332A0 )
  {
    NdisBindBuilderGlobal::~NdisBindBuilderGlobal((NdisBindBuilderGlobal *)qword_1401332A0);
    ExFreePoolWithTag(v0, 'GBDN');
    qword_1401332A0 = 0LL;
  }
}
