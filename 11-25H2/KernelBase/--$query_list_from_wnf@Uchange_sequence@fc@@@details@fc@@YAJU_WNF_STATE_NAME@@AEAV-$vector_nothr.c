/*
 * XREFs of ??$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@Uchange_sequence@fc@@@1@PEA_K@Z @ 0x18017A0D0
 * Callers:
 *     wistd::__function::__func__lambda_262a0b90d930c0a297fbaecb1387aaef__long___cdecl(fc::vector_nothrow_fc::change_sequence__&_unsigned___int64__)_::operator() @ 0x18017AB40 (wistd--__function--__func__lambda_262a0b90d930c0a297fbaecb1387aaef__long___cdecl(fc--vector_noth.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAA_N_K@Z @ 0x180176F5C (-reserve@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall fc::details::query_list_from_wnf<fc::change_sequence>(WNF_STATE_NAME a1, __int64 a2, _QWORD *a3)
{
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 i; // rcx
  _DWORD *v10; // rax
  ULONG ChangeStamp; // [rsp+30h] [rbp-20h] BYREF
  ULONG BufferSize; // [rsp+34h] [rbp-1Ch] BYREF
  WNF_STATE_NAME StateName; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  StateName = a1;
  tip2::vector_nothrow<unsigned int>::clear(a2);
  ChangeStamp = 0;
  BufferSize = 0;
  v5 = NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
  if ( v5 != -1073741789 && v5 < 0 )
  {
    v6 = 55LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v6,
             (int)"mincore\\featuretuning\\inc\\fc_util.h",
             (const char *)(unsigned int)v5);
  }
  if ( BufferSize )
  {
    if ( (BufferSize & 7) != 0 )
      return 2147942487LL;
    v8 = (unsigned __int64)BufferSize >> 3;
    if ( v8 > *(_QWORD *)(a2 + 8)
      && !fc::vector_nothrow<fc::change_sequence>::reserve(a2, (unsigned __int64)BufferSize >> 3) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46,
        (int)"mincore\\featuretuning\\inc\\fc_util.h",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    for ( i = *(_QWORD *)(a2 + 16); i < v8; ++i )
    {
      v10 = *(_DWORD **)a2;
      v10[2 * i] = 0;
      v10[2 * i + 1] = 0;
    }
    *(_QWORD *)(a2 + 16) = v8;
    v5 = NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, *(PVOID *)a2, &BufferSize);
    if ( v5 < 0 )
    {
      v6 = 71LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v6,
               (int)"mincore\\featuretuning\\inc\\fc_util.h",
               (const char *)(unsigned int)v5);
    }
  }
  *a3 = ChangeStamp;
  return 0LL;
}
