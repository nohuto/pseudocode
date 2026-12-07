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

  qword_140E6BFE0 = 0LL;
  qword_140E6BFF0 = (__int64)qword_140E6BFE8;
  qword_140E6BFE8[0] = (__int64)qword_140E6BFE8;
  qword_140E6C000 = (__int64)&qword_140E6BFF8;
  qword_140E6BFF8 = (__int64)&qword_140E6BFF8;
  v0 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
  result = ExGenRandom(0);
  v2 = v0 | (unsigned int)result;
  if ( (v2 & 0xF) == 0 )
  {
    result = 15 * ((v0 | (unsigned int)result) / 0xF);
    v2 = 2 * v2 - result + 1;
  }
  qword_140E6C008 = v2;
  return result;
}
