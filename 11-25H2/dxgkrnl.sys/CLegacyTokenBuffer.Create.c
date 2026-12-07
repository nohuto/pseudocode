/*
 * XREFs of ?Create@CLegacyTokenBuffer@@KAJPEAPEAV1@@Z
 * Callers:
 *     ?EnsureCurrentLegacyTokenBuffer@CTokenManager@@IEAAJXZ
 * Callees:
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 */

__int64 __fastcall CLegacyTokenBuffer::Create(struct CLegacyTokenBuffer **a1)
{
  unsigned int v2; // ebx
  char *Pool2; // rax
  char *v4; // rdi
  char *v6; // rax

  v2 = 0;
  *a1 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x840uLL, 'tlMT');
  v4 = Pool2;
  if ( Pool2 )
  {
    v6 = Pool2 + 16;
    *((_DWORD *)v6 + 4) = 0;
    *((_DWORD *)v6 + 517) = 0;
    *((_QWORD *)v6 + 1) = v6;
    *(_QWORD *)v6 = v6;
    *((_QWORD *)v4 + 261) = v6;
    v4[2108] = 0;
    CLegacyTokenBuffer::Reset((CLegacyTokenBuffer *)v4);
    *a1 = (struct CLegacyTokenBuffer *)v4;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}
