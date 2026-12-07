/*
 * XREFs of HvlpMarkHypervisorPagesForHibernation
 * Callers:
 *     HvlMarkHiberPhase
 * Callees:
 *     HvlpGetPageList
 *     HvlpGetPageListIterator
 *     HvlpStartPageListIteration
 *     PoSetHiberRange
 */

char *HvlpMarkHypervisorPagesForHibernation()
{
  int PageList; // ebx
  char *result; // rax
  ULONG_PTR Length; // [rsp+40h] [rbp+8h] BYREF
  PVOID Address; // [rsp+48h] [rbp+10h] BYREF

  Address = 0LL;
  LODWORD(Length) = 0;
  HvlpStartPageListIteration(0, 0);
  do
  {
    PageList = HvlpGetPageList(0, (__int64 *)&Address, &Length);
    if ( (_DWORD)Length )
    {
      PoSetHiberRange(0LL, 0x14000u, Address, (unsigned int)Length, 'hlvH');
    }
  }
  while ( PageList == 261 );
  result = (char *)HvlpGetPageListIterator(0);
  *((_QWORD *)result + 1) = 0LL;
  *(_WORD *)result = 0;
  *(_WORD *)(result + 3) = 0;
  result[2] = 0;
  return result;
}
