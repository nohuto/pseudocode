/*
 * XREFs of ?reserve_region@?$vector_facade@GV?$buffer_impl@G$0GE@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAG_K0@Z
 * Callers:
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAG@std@@V?$checked_array_iterator@PEAG@stdext@@@std@@YA?AV?$checked_array_iterator@PEAG@stdext@@V?$move_iterator@PEAG@0@0V12@@Z
 *     ??$move_backward_uninitialized@V?$basic_iterator@G@detail@@V?$checked_array_iterator@PEAG@stdext@@@detail@@YAXV?$basic_iterator@G@0@0V?$checked_array_iterator@PEAG@stdext@@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@G$0GE@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

char *__fastcall detail::vector_facade<unsigned short,detail::buffer_impl<unsigned short,100,1,detail::liberal_expansion_policy>>::reserve_region(
        const void **a1,
        __int64 a2,
        unsigned __int64 a3)
{
  char *v6; // rsi
  char *v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  char *result; // rax
  __int64 v13[4]; // [rsp+20h] [rbp-40h] BYREF
  char v14[32]; // [rsp+40h] [rbp-20h] BYREF
  char *v15; // [rsp+90h] [rbp+30h] BYREF
  char *v16; // [rsp+98h] [rbp+38h] BYREF

  detail::buffer_impl<unsigned short,100,1,detail::liberal_expansion_policy>::ensure_extra_capacity(a1, a3);
  v6 = (char *)*a1;
  v7 = (char *)a1[1];
  v8 = (v7 - (_BYTE *)*a1) >> 1;
  v9 = v8 - a2;
  v10 = (__int64)*a1 + 2 * v8;
  if ( a3 && (!v10 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_8;
  }
  v15 = (char *)a1[1];
  v13[0] = v10;
  v11 = v8 - a2;
  v13[1] = a3;
  if ( a3 < v9 )
  {
    v11 = a3;
  }
  v13[2] = a3;
  v16 = &v7[-2 * v11];
  detail::move_backward_uninitialized<detail::basic_iterator<unsigned short>,stdext::checked_array_iterator<unsigned short *>>(
    &v16,
    (__int64 *)&v15,
    v13);
  if ( v9 > a3 )
  {
    if ( !v8 || v6 && v8 >= 0 )
    {
      std::move_backward<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
        (__int64)v14,
        &v6[2 * a2],
        (__int64)&v6[2 * (v8 - a3)],
        v13,
        (__int64)v6,
        v8,
        v8);
      goto LABEL_7;
    }
LABEL_8:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_7:
  result = &v6[2 * a2];
  a1[1] = (char *)a1[1] + 2 * a3;
  return result;
}
