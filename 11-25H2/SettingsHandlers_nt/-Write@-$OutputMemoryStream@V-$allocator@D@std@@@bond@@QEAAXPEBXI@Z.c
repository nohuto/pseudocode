/*
 * XREFs of ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x180149A64
 * Callers:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x180145020 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x180145058 (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x180235104 (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180261E0C (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18005E818 (_CxxThrowException_0.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1800AE2D0 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAPEAVblob@bond@@QEAV23@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAI2@Z @ 0x1801452D8 (--$_Emplace_reallocate@AEAV-$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@-$vector@Vblob@bond@@V-$allocat.c)
 *     ??$allocate_shared_noinit@$$BY0A@DV?$allocator@D@std@@@boost@@YA?AV?$shared_ptr@$$BY0A@D@0@AEBV?$allocator@D@std@@_K@Z @ 0x1801457BC (--$allocate_shared_noinit@$$BY0A@DV-$allocator@D@std@@@boost@@YA-AV-$shared_ptr@$$BY0A@D@0@AEBV-.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@II@Z @ 0x180146B1C (--0blob@bond@@QEAA@AEBV-$shared_ptr@$$BY0A@D@boost@@II@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

_UNKNOWN **__fastcall bond::OutputMemoryStream<std::allocator<char>>::Write(__int64 a1, char *a2, unsigned int a3)
{
  _UNKNOWN **result; // rax
  unsigned int *v4; // r14
  unsigned int v5; // r9d
  unsigned int *v6; // r15
  __int64 v8; // rdi
  unsigned int v11; // esi
  char *v12; // rdi
  __int64 v13; // rax
  unsigned int v14; // eax
  int v15; // ecx
  unsigned int v16; // ecx
  __int64 v17; // r8
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  void *v21; // rcx
  volatile signed __int32 *v22; // [rsp+38h] [rbp-40h] BYREF
  void **pExceptionObject; // [rsp+40h] [rbp-38h] BYREF
  volatile signed __int32 *v24[3]; // [rsp+48h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = (unsigned int *)(a1 + 28);
  v5 = *(_DWORD *)(a1 + 28);
  v6 = (unsigned int *)(a1 + 32);
  v8 = *(_DWORD *)(a1 + 24) - v5 - *(_DWORD *)(a1 + 32);
  if ( (unsigned int)v8 > a3 )
    v8 = a3;
  if ( (_DWORD)v8 )
  {
    result = (_UNKNOWN **)memcpy_0((void *)(*(_QWORD *)(a1 + 48) + v5), a2, (unsigned int)v8);
    *v4 += v8;
    v5 = *v4;
  }
  if ( a3 != (_DWORD)v8 )
  {
    v11 = a3 - v8;
    v12 = &a2[v8];
    if ( v5 )
    {
      v13 = *(_QWORD *)(a1 + 64);
      if ( v13 == *(_QWORD *)(a1 + 72) )
      {
        std::vector<bond::blob>::_Emplace_reallocate<boost::shared_ptr<char [0]> &,unsigned int &,unsigned int &>(
          (__int64 *)(a1 + 56),
          v13,
          a1 + 8,
          v6,
          v4);
      }
      else
      {
        bond::blob::blob(*(_QWORD *)(a1 + 64), (unsigned __int64 *)(a1 + 8), *v6, v5);
        *(_QWORD *)(a1 + 64) += 24LL;
      }
    }
    v14 = *(_DWORD *)(a1 + 24);
    if ( v14 > 0x7FFFFFFF )
    {
      v24[1] = 0LL;
      v24[0] = (volatile signed __int32 *)"bad allocation";
      pExceptionObject = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)&pExceptionObject;
    }
    if ( v14 )
      v15 = v14 >> 1;
    else
      v15 = 4096;
    v16 = v14 + v15;
    v17 = v11;
    if ( v16 >= v11 )
      v17 = v16;
    *(_DWORD *)(a1 + 24) = v17;
    v18 = boost::allocate_shared_noinit<char [0],std::allocator<char>>(
            &pExceptionObject,
            (volatile signed __int32 *)a2,
            v17);
    v19 = *v18;
    v20 = v18[1];
    v18[1] = 0LL;
    *v18 = 0LL;
    *(_QWORD *)(a1 + 8) = v19;
    v22 = *(volatile signed __int32 **)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v20;
    boost::detail::shared_count::~shared_count(&v22);
    boost::detail::shared_count::~shared_count(v24);
    v21 = *(void **)(a1 + 8);
    *v6 = 0;
    *(_QWORD *)(a1 + 48) = v21;
    *v4 = v11;
    return (_UNKNOWN **)memcpy_0(v21, v12, v11);
  }
  return result;
}
