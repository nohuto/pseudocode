/*
 * XREFs of ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800F1790
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801F2480 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800F1838 (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1801B1284 (-Release@CACString@@QEAAKXZ.c)
 */

__int64 __fastcall CACBackgroundJob::_AddToList(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned int a4,
        HDPA hdpa,
        unsigned int *a6)
{
  unsigned int v7; // ebx
  struct CACString *ACString; // rax
  CACString *v9; // rdi

  v7 = 1;
  if ( !hdpa || *(int *)hdpa >= 1000 )
  {
    *a6 |= 1u;
    return 0;
  }
  ACString = CreateACString(a2, a3, a4);
  v9 = ACString;
  if ( !ACString )
    return v7;
  if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, ACString) == -1 )
  {
    CACString::Release(v9);
    *a6 |= 1u;
    return 0;
  }
  if ( a4 )
    *a6 |= 2u;
  return v7;
}
