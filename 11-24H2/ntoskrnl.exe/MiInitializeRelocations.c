/*
 * XREFs of MiInitializeRelocations
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExGenRandom
 *     MiAllocatePool
 */

__int64 MiInitializeRelocations()
{
  PVOID Pool; // rax
  PVOID v1; // rax
  unsigned __int64 v2; // rcx
  int v3; // edi
  PVOID v4; // rax
  unsigned __int64 v5; // rcx
  PVOID v6; // rax
  __int64 result; // rax

  Pool = MiAllocatePool(0x100uLL, 0x10000uLL, 1767009613);
  if ( !Pool )
  {
    return 0LL;
  }
  qword_140E2D7B0 = 0x7FFFFLL;
  qword_140E2D7B8 = (__int64)Pool;
  qword_140E2D7C0 = ExGenRandom(1) & 0x7FFFE;
  v1 = MiAllocatePool(0x100uLL, 0x500uLL, 1767009613);
  if ( !v1 )
  {
    return 0LL;
  }
  qword_140E2D848 = (__int64)v1;
  qword_140E2D840 = 10240LL;
  qword_140E2D850 = (unsigned int)ExGenRandom(1) % 0x2800uLL;
  v2 = (unsigned __int64)(unsigned __int8)ExGenRandom(1) << 16;
  v3 = 0;
  qword_140E2D7C8 = v2 + 2013265920;
  qword_140E2D7D0 = v2 + 2013265920;
  qword_140E2D7D8 = v2 + 3758096384u;
  qword_140E2D7E0 = v2 + 3758096384u;
  while ( !v3 )
  {
    v4 = MiAllocatePool(0x100uLL, 0x500uLL, 1767009613);
    if ( !v4 )
    {
      return 0LL;
    }
    unk_140E2D7E8 = 10240LL;
    *((_QWORD *)&unk_140E2D7E8 + 1) = v4;
    v5 = (unsigned __int64)(unsigned __int8)ExGenRandom(1) << 16;
    v3 = 1;
    *((_QWORD *)&unk_140E2D7E8 + 2) = v5 + 2013265920;
    *((_QWORD *)&unk_140E2D7E8 + 3) = v5 + 2013265920;
    *((_QWORD *)&unk_140E2D7E8 + 4) = v5 + 3758096384u;
    *((_QWORD *)&unk_140E2D7E8 + 5) = v5 + 3758096384u;
  }
  qword_140E2D828 = (unsigned __int8)ExGenRandom(1);
  v6 = MiAllocatePool(0x100uLL, 0x500uLL, 1767009613);
  if ( !v6 )
  {
    return 0LL;
  }
  qword_140E2D838 = (__int64)v6;
  result = 1LL;
  qword_140E2D830 = 10240LL;
  return result;
}
