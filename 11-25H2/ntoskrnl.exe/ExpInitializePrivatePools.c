/*
 * XREFs of ExpInitializePrivatePools
 * Callers:
 *     ExInitializePoolHeapManagement
 * Callees:
 *     ExGenRandom
 */

__int64 ExpInitializePrivatePools()
{
  unsigned __int64 v0; // rbx
  __int64 result; // rax
  __int64 v2; // rcx

  qword_140E6C060 = 0LL;
  qword_140E6C070 = (__int64)qword_140E6C068;
  qword_140E6C068[0] = (__int64)qword_140E6C068;
  qword_140E6C080 = (__int64)&qword_140E6C078;
  qword_140E6C078 = (__int64)&qword_140E6C078;
  v0 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
  result = ExGenRandom(0);
  v2 = v0 | (unsigned int)result;
  if ( (v2 & 0xF) == 0 )
  {
    result = 15 * ((v0 | (unsigned int)result) / 0xF);
    v2 = 2 * v2 - result + 1;
  }
  qword_140E6C088 = v2;
  return result;
}
