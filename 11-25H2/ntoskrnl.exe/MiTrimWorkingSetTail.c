/*
 * XREFs of MiTrimWorkingSetTail
 * Callers:
 *     MiFastTrimWorkingSet
 * Callees:
 *     MiAgeTrimListsTail
 *     MiTrimmedEnough
 */

__int64 __fastcall MiTrimWorkingSetTail(__int64 a1)
{
  _DWORD *v1; // rdi

  v1 = *(_DWORD **)(a1 + 184);
  MiAgeTrimListsTail(
    a1,
    (_DWORD)v1 + 64,
    (unsigned int)MiTrimWorkingSetTailHelper,
    0,
    (__int64)MiTrimWorkingSetVpabCallback);
  if ( (*v1 & 0x8000) != 0 )
  {
    return MiTrimmedEnough(*(_QWORD *)(a1 + 32), (__int64)v1) ? 5 : 0;
  }
  else
  {
    return 0LL;
  }
}
