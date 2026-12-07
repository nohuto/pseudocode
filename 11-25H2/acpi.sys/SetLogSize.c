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
  if ( qword_140089640 )
  {
    ExFreePoolWithTag(qword_140089640, 0);
    qword_140089640 = 0LL;
    qword_140089638 = 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3960uLL, 'GOLE');
  qword_140089640 = Pool2;
  if ( Pool2 )
  {
    qword_140089638 = 204LL;
    memset(Pool2, 0, 0x3960uLL);
    return 1;
  }
  return v0;
}
