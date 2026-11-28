/*
 * XREFs of ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18014ABAC
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     ??$set_flag_value@PEAG@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z @ 0x180146FFC (--$set_flag_value@PEAG@-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1801476B0 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014797C (GetBestMatchPackageFullNameAndStatus.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ??0test_flag@tip2@@QEAA@$$QEAU01@@Z @ 0x180147114 (--0test_flag@tip2@@QEAA@$$QEAU01@@Z.c)
 *     ?PropVariantClear@details@tip2@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1801496C0 (-PropVariantClear@details@tip2@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x18014AFD0 (-reserve@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::shared_data<0,0,0>::get_or_add_flag_under_lock(__int64 a1, __int16 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  struct tagPROPVARIANT *v10; // rdx
  char v11; // di
  _BYTE v12[16]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v13; // [rsp+30h] [rbp-78h] BYREF
  __int64 v14; // [rsp+40h] [rbp-68h]
  _BYTE v15[72]; // [rsp+48h] [rbp-60h] BYREF

  v3 = (_QWORD *)(a1 + 120);
  result = *(_QWORD *)(a1 + 120);
  v7 = result + 104LL * *(_QWORD *)(a1 + 136);
  while ( result != v7 )
  {
    if ( *(_WORD *)result == a2 )
      return result;
    result += 104LL;
  }
  memset_0(v12, 0, 0x68uLL);
  v14 = 0LL;
  v13 = 0LL;
  memset_0(v15, 0, 0x40uLL);
  v8 = v3[1];
  if ( v3[2] < v8 )
    goto LABEL_10;
  v9 = 2 * v8;
  if ( !v8 )
    v9 = 10LL;
  if ( (unsigned __int8)tip2::vector_nothrow<tip2::test_flag>::reserve(v3, v9) )
  {
LABEL_10:
    tip2::test_flag::test_flag(*v3 + 104LL * v3[2], (__int64)v12);
    v11 = 1;
    ++v3[2];
  }
  else
  {
    v11 = 0;
  }
  tip2::details::PropVariantClear((tip2::details *)&v13, v10);
  if ( !v11 )
    return 0LL;
  result = 104LL * v3[2] + *v3 - 104LL;
  *(_WORD *)result = a2;
  *(_QWORD *)(result + 8) = a3;
  return result;
}
