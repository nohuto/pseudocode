/*
 * XREFs of CiTaskLocate
 * Callers:
 *     CiLookupTask
 *     CiTaskAllocate
 * Callees:
 *     <none>
 */

__int64 __fastcall CiTaskLocate(wchar_t *Str1, _QWORD *a2)
{
  _QWORD *i; // rbx

  for ( i = CiTaskListHead; i != &CiTaskListHead; i = (_QWORD *)*i )
  {
    if ( !_wcsicmp(Str1, (const wchar_t *)i[2]) )
    {
      *a2 = i - 1;
      return 0LL;
    }
  }
  return 3221226752LL;
}
