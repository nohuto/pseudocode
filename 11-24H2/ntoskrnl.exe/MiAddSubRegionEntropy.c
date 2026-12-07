/*
 * XREFs of MiAddSubRegionEntropy
 * Callers:
 *     MiAssignTopLevelRanges
 * Callees:
 *     ExGenRandom
 */

__int64 MiAddSubRegionEntropy()
{
  __int64 v0; // rdi
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // rax
  __int64 v3; // rbx
  __int64 result; // rax

  v0 = qword_140E38C98;
  v1 = (unsigned __int64)(unsigned int)ExGenRandom(1) << 32;
  v2 = v1 | (unsigned int)ExGenRandom(1);
  v3 = qword_140E38CA8;
  qword_140E2F400 = qword_140E38CA8;
  qword_140E38C98 = v0 + (v2 & 0x7FFFFFFFF8LL);
  qword_140E2F410 = qword_140E38CA8 + 0x7FFFFFFFFFLL;
  result = ExGenRandom(1);
  qword_140E2F408 = v3 + ((unsigned __int64)(unsigned __int8)result << 30);
  return result;
}
