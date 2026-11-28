/*
 * XREFs of FseGetCompleteMessage @ 0x1401AF770
 * Callers:
 *     FseCreatePortReserveRequestMessage @ 0x1400BFCA4 (FseCreatePortReserveRequestMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x140130834 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreateClientInitMessage @ 0x1401AF298 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1401AF400 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1401AF5A0 (FseCreateInvalidVersionMessage.c)
 * Callees:
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall FseGetCompleteMessage(
        unsigned int a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        unsigned int **a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  size_t v8; // rbp
  unsigned int v9; // esi
  size_t v10; // r12
  unsigned int *Pool2; // rax
  unsigned int *v12; // rdi

  v6 = 0;
  v8 = a4;
  *a5 = 0LL;
  *a6 = 0;
  v9 = a4 + 32;
  v10 = a4 + 32;
  Pool2 = (unsigned int *)ExAllocatePool2(64LL, v10, 1951232838LL);
  v12 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, v10);
    v12[1] = a1;
    *((_QWORD *)v12 + 1) = a2;
    *v12 = v9;
    memmove(v12 + 8, a3, v8);
    *a5 = v12;
    *a6 = v9;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v6;
}
