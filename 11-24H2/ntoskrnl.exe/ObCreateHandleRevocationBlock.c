/*
 * XREFs of ObCreateHandleRevocationBlock
 * Callers:
 *     SepCreateLogonSessionTrack
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall ObCreateHandleRevocationBlock(_QWORD *a1)
{
  _BYTE *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'bRbO');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[40] = 0;
  *((_QWORD *)Pool2 + 4) = 1LL;
  *a1 = Pool2;
  return 0LL;
}
