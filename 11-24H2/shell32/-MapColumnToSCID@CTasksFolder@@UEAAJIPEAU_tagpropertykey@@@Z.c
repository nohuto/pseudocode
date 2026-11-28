/*
 * XREFs of ?MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1801BD5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::MapColumnToSCID(CTasksFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  if ( a2 >= 4 )
  {
    a3->fmtid = 0LL;
    a3->pid = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    *a3 = (struct _tagpropertykey)**(&off_18060F2A0 + 4 * a2);
    return 0LL;
  }
}
