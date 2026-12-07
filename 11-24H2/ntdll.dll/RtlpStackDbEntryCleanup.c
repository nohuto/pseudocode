/*
 * XREFs of RtlpStackDbEntryCleanup
 * Callers:
 *     RtlpStackDbEntryCreate
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpStackDbSegmentRemoveRef
 */

__int64 __fastcall RtlpStackDbEntryCleanup(__int64 a1, __int64 a2)
{
  unsigned int v2; // r14d
  unsigned int v4; // ebx
  __int64 *v6; // rdi

  v2 = 0;
  v4 = ((unsigned int)*(unsigned __int8 *)(a2 + 19) + 7) >> 3;
  if ( v4 )
  {
    v6 = (__int64 *)(a2 + 24);
    do
    {
      if ( !*v6 )
      {
        break;
      }
      RtlpStackDbSegmentRemoveRef(a1, *v6);
      ++v2;
      ++v6;
    }
    while ( v2 < v4 );
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 56))(a2, *(_QWORD *)(a1 + 64));
}
