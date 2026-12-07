/*
 * XREFs of MmGetChannelInformation
 * Callers:
 *     ExpQueryChannelInformation
 *     ExpQueryNumaAvailableMemory
 *     KiPopulateNodeInformation
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     MiAllocatePool
 *     MiGetChannelInformation
 */

__int64 __fastcall MmGetChannelInformation(unsigned __int16 a1, unsigned int a2, _QWORD *a3, size_t *a4)
{
  size_t v6; // rbx
  size_t v7; // rdx
  PVOID Pool; // rax
  size_t Size[2]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE Src[80]; // [rsp+30h] [rbp-78h] BYREF

  Size[0] = 0LL;
  if ( a2 >= (unsigned __int16)KeNumberNodes )
  {
    return 3221225711LL;
  }
  MiGetChannelInformation(*((_QWORD *)qword_140E30108 + a1), a2, (__int64)Src, Size, Size[0]);
  v6 = Size[0];
  v7 = Size[0];
  *a4 = Size[0];
  Pool = MiAllocatePool(0x40uLL, v7, 1750101325);
  *a3 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  memmove(Pool, Src, v6);
  return 0LL;
}
