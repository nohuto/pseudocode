/*
 * XREFs of SetLogSize
 * Callers:
 *     AMLIInitialize
 * Callees:
 *     memset
 */

char SetLogSize()
{
  char v0; // bl
  PVOID Pool2; // rax

  v0 = 0;
  if ( qword_14008BD20 )
  {
    ExFreePoolWithTag(qword_14008BD20, 0);
    qword_14008BD20 = 0LL;
    qword_14008BD18 = 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3960uLL, 'GOLE');
  qword_14008BD20 = Pool2;
  if ( Pool2 )
  {
    qword_14008BD18 = 204LL;
    memset(Pool2, 0, 0x3960uLL);
    return 1;
  }
  return v0;
}
