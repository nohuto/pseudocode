/*
 * XREFs of ??$_Insert@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KQEBD0@Z @ 0x180129BA0
 * Callers:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180129B6C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1???$_Insert@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV23@_KQEBD0@Z@_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1???$_Insert@D@01@AEAAAEAV01@0QEBD0@Z@_KPEBD3@Z @ 0x180175CE4 (--$_Reallocate_grow_by@V_lambda_1_@-1---$_Insert@D@-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

__int64 __fastcall std::string::_Insert<char>(void **a1, __int64 a2, __int64 a3, size_t Size)
{
  void *v4; // r8
  bool v7; // cf
  bool v8; // zf
  char *v9; // rdi
  size_t v10; // r14
  int v12; // [rsp+20h] [rbp-38h]

  v4 = a1[2];
  if ( Size > (_BYTE *)a1[3] - (_BYTE *)v4 )
    return ____Reallocate_grow_by_V_lambda_1___1_____Insert_D___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV23__KQEBD0_Z__KPEBD_K___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1_____Insert_D_01_AEAAAEAV01_0QEBD0_Z__KPEBD3_Z(
             a1,
             v12,
             Size);
  v7 = (unsigned __int64)a1[3] < 0xF;
  v8 = a1[3] == (void *)15;
  a1[2] = (char *)v4 + Size;
  if ( v7 || v8 )
    v9 = (char *)a1;
  else
    v9 = (char *)*a1;
  if ( &aTestresult[Size] <= v9 || "TestResult" > &v9[(_QWORD)v4] )
  {
    v10 = Size;
  }
  else if ( v9 > "TestResult" )
  {
    v10 = v9 - "TestResult";
  }
  else
  {
    v10 = 0LL;
  }
  memmove_0(&v9[Size], v9, (size_t)v4 + 1);
  memcpy_0(v9, "TestResult", v10);
  memcpy_0(&v9[v10], &aTestresult[v10 + Size], Size - v10);
  return (__int64)a1;
}
