/*
 * XREFs of ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x1801533BC
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     ??$set_flag_value@PEAG@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z @ 0x18014EF04 (--$set_flag_value@PEAG@-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x18014F720 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014F9D4 (GetBestMatchPackageFullNameAndStatus.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ??0test_flag@tip2@@QEAA@$$QEAU01@@Z @ 0x18014F160 (--0test_flag@tip2@@QEAA@$$QEAU01@@Z.c)
 *     ?PropVariantClear@details@tip2@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180151CC0 (-PropVariantClear@details@tip2@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x18015385C (-reserve@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z.c)
 */

_WORD *__fastcall tip2::details::shared_data<0,0,0>::get_or_add_flag_under_lock(_QWORD *a1, __int16 a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 *v4; // rsi
  _WORD *v5; // r9
  _WORD *v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  _WORD *result; // rax
  struct tagPROPVARIANT *v13; // rdx
  char v14; // di
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v17[16]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v18; // [rsp+30h] [rbp-78h] BYREF
  __int64 v19; // [rsp+40h] [rbp-68h]
  _BYTE v20[72]; // [rsp+48h] [rbp-60h] BYREF

  v3 = a1[17];
  v4 = a1 + 15;
  v5 = (_WORD *)a1[15];
  v9 = &v5[52 * v3];
  if ( 104 * v3 )
  {
    while ( *v5 != a2 )
    {
      v5 += 52;
      if ( v5 == v9 )
        goto LABEL_4;
    }
    return v5;
  }
  else
  {
LABEL_4:
    memset_0(v17, 0, 0x68uLL);
    v19 = 0LL;
    v18 = 0LL;
    memset_0(v20, 0, 0x40uLL);
    v10 = a1[16];
    if ( v3 < v10
      || (!v10 ? (v11 = 10LL) : (v11 = 2 * v10), (unsigned __int8)tip2::vector_nothrow<tip2::test_flag>::reserve(
                                                                    v4,
                                                                    v11)) )
    {
      tip2::test_flag::test_flag(*v4 + 104LL * a1[17], (__int64)v17);
      v14 = 1;
      ++a1[17];
    }
    else
    {
      v14 = 0;
    }
    tip2::details::PropVariantClear((tip2::details *)&v18, v13);
    if ( v14 )
    {
      v15 = 104LL * a1[17];
      v16 = *v4;
      *(_QWORD *)(v15 + v16 - 96) = a3;
      result = (_WORD *)(v16 + v15 - 104);
      *result = a2;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
