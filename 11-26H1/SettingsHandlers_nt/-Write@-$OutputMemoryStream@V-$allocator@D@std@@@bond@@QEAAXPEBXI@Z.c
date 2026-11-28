/*
 * XREFs of ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800EE1A4
 * Callers:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800E8BB8 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x1800E8BF0 (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1801DCC14 (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18020A0F0 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005AF34 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??0bad_alloc@std@@QEAA@XZ @ 0x1800DC2D0 (--0bad_alloc@std@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAPEAVblob@bond@@QEAV23@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAI2@Z @ 0x1800E8E94 (--$_Emplace_reallocate@AEAV-$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@-$vector@Vblob@bond@@V-$allocat.c)
 *     ??$allocate_shared_noinit@$$BY0A@DV?$allocator@D@std@@@boost@@YA?AV?$shared_ptr@$$BY0A@D@0@AEBV?$allocator@D@std@@_K@Z @ 0x1800E9348 (--$allocate_shared_noinit@$$BY0A@DV-$allocator@D@std@@@boost@@YA-AV-$shared_ptr@$$BY0A@D@0@AEBV-.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@II@Z @ 0x1800EA9BC (--0blob@bond@@QEAA@AEBV-$shared_ptr@$$BY0A@D@boost@@II@Z.c)
 */

_UNKNOWN **__fastcall bond::OutputMemoryStream<std::allocator<char>>::Write(__int64 a1, char *a2, unsigned int a3)
{
  _UNKNOWN **result; // rax
  unsigned int *v4; // r14
  unsigned int v5; // r9d
  unsigned int *v6; // r15
  __int64 v8; // rbx
  unsigned int v11; // esi
  __int64 v12; // rax
  unsigned int v13; // eax
  int v14; // ecx
  unsigned int v15; // ecx
  __int64 v16; // r8
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  boost::detail::sp_counted_base *v20; // rax
  void *v21; // rcx
  boost::detail::sp_counted_base *v22; // [rsp+38h] [rbp-40h] BYREF
  __int64 pExceptionObject; // [rsp+40h] [rbp-38h] BYREF
  boost::detail::sp_counted_base *v24; // [rsp+48h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = (unsigned int *)(a1 + 28);
  v5 = *(_DWORD *)(a1 + 28);
  v6 = (unsigned int *)(a1 + 32);
  v8 = *(_DWORD *)(a1 + 24) - *(_DWORD *)(a1 + 32) - v5;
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
    if ( v5 )
    {
      v12 = *(_QWORD *)(a1 + 64);
      if ( v12 == *(_QWORD *)(a1 + 72) )
      {
        std::vector<bond::blob>::_Emplace_reallocate<boost::shared_ptr<char [0]> &,unsigned int &,unsigned int &>(
          (__int64 *)(a1 + 56),
          v12,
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
    v13 = *(_DWORD *)(a1 + 24);
    if ( v13 > 0x7FFFFFFF )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)&pExceptionObject);
      throw (std::bad_alloc *)&pExceptionObject;
    }
    if ( v13 )
      v14 = v13 >> 1;
    else
      v14 = 4096;
    v15 = v13 + v14;
    v16 = v11;
    if ( v15 >= v11 )
      v16 = v15;
    *(_DWORD *)(a1 + 24) = v16;
    v17 = boost::allocate_shared_noinit<char [0],std::allocator<char>>(
            &pExceptionObject,
            (boost::detail::sp_counted_base *)a2,
            v16);
    v18 = *v17;
    v19 = v17[1];
    v17[1] = 0LL;
    *v17 = 0LL;
    v20 = *(boost::detail::sp_counted_base **)(a1 + 16);
    *(_QWORD *)(a1 + 8) = v18;
    v22 = v20;
    *(_QWORD *)(a1 + 16) = v19;
    boost::detail::shared_count::~shared_count(&v22);
    boost::detail::shared_count::~shared_count(&v24);
    v21 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 48) = v21;
    *v6 = 0;
    *v4 = v11;
    return (_UNKNOWN **)memcpy_0(v21, &a2[v8], v11);
  }
  return result;
}
