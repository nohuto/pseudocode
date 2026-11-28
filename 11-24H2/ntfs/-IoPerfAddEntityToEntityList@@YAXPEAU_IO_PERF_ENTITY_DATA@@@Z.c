/*
 * XREFs of ?IoPerfAddEntityToEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1400BBB0C
 * Callers:
 *     IoPerfInitializeEntityData @ 0x14017F9D8 (IoPerfInitializeEntityData.c)
 * Callees:
 *     <none>
 */

void __fastcall IoPerfAddEntityToEntityList(struct _IO_PERF_ENTITY_DATA *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  ExEnterCriticalRegionAndAcquireResourceExclusive(&stru_140098AE8);
  v2 = (_QWORD *)qword_140098B60;
  v3 = (_QWORD *)((char *)a1 + 120);
  if ( *(__int64 **)qword_140098B60 != &qword_140098B58 )
    __fastfail(3u);
  *v3 = &qword_140098B58;
  v3[1] = v2;
  *v2 = v3;
  qword_140098B60 = (__int64)v3;
  if ( dword_140098AB0 <= dword_140098AAC )
    dword_140098AB0 = dword_140098AAC;
  ExReleaseResourceAndLeaveCriticalRegion(&stru_140098AE8);
}
