/*
 * XREFs of ?Create@KHistogram@@SAPEAV1@_K0K@Z
 * Callers:
 *     ndisAllocateHistogramEntry
 * Callees:
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 *     memset
 */

struct KHistogram *__fastcall KHistogram::Create(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3)
{
  size_t v6; // rbp
  _QWORD *Pool2; // rax
  _QWORD *v8; // rbx
  unsigned __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 < 2 )
  {
    return 0LL;
  }
  v10 = 0LL;
  if ( (unsigned int)RtlULongLongMult(a2, a3, &v10) )
  {
    return 0LL;
  }
  if ( a1 + v10 < a1 )
  {
    return 0LL;
  }
  v6 = 2LL * a3;
  if ( v6 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  if ( (unsigned int)v6 >= 0xFFFFFFEC )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v6 + 20), 'tsHK');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  *Pool2 = a1;
  Pool2[1] = a2;
  *((_DWORD *)Pool2 + 4) = a3;
  memset((char *)Pool2 + 20, 0, v6);
  return (struct KHistogram *)v8;
}
