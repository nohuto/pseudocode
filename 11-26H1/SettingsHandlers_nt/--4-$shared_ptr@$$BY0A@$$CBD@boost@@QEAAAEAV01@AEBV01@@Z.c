/*
 * XREFs of ??4?$shared_ptr@$$BY0A@$$CBD@boost@@QEAAAEAV01@AEBV01@@Z @ 0x1800EB138
 * Callers:
 *     ??$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Details@WRL@Microsoft@@YAJPEAPEAUIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Z @ 0x1800E8558 (--$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bon.c)
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005AF34 (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

_QWORD *__fastcall boost::shared_ptr<char const [0]>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rcx
  boost::detail::sp_counted_base *v5; // rax
  boost::detail::sp_counted_base *v7; // [rsp+28h] [rbp-10h] BYREF

  v2 = a2[1];
  v4 = *a2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  v5 = (boost::detail::sp_counted_base *)a1[1];
  *a1 = v4;
  v7 = v5;
  a1[1] = v2;
  boost::detail::shared_count::~shared_count(&v7);
  return a1;
}
