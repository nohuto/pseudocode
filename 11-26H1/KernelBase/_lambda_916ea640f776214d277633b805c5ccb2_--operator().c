/*
 * XREFs of _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x18014B934
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014BF58 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_a8a522e3526515d620e6afdc826036f7_::operator() @ 0x18014BB08 (_lambda_a8a522e3526515d620e6afdc826036f7_--operator().c)
 *     _lambda_e73b05ba5ad3e182393fc6292e431afe_::operator() @ 0x18014BC6C (_lambda_e73b05ba5ad3e182393fc6292e431afe_--operator().c)
 *     ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z @ 0x18014C10C (-IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_916ea640f776214d277633b805c5ccb2_::operator()(__int64 a1)
{
  FILETIME *v1; // rbx
  FILETIME *v3; // rdi
  const char *v4; // rax
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // r15d
  int v9; // eax
  int v10; // edi
  int v11; // eax
  unsigned __int64 v12; // r9
  const char *v13; // [rsp+28h] [rbp-41h]
  __int64 v14; // [rsp+30h] [rbp-39h] BYREF
  __int64 v15; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v17[4]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v18[3]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v1 = *(FILETIME **)(a1 + 8);
  v3 = *(FILETIME **)a1;
  if ( StateFileTime::IsValidRange(*(FILETIME **)a1, v1) )
  {
    v18[0] = *v3;
    v8 = 0;
    v18[1] = *v1;
    v18[2] = **(_QWORD **)(a1 + 16);
    while ( 1 )
    {
      v14 = **(_QWORD **)(a1 + 24);
      v17[0] = &v14;
      v17[1] = *(_QWORD *)a1;
      v17[2] = *(_QWORD *)(a1 + 8);
      v17[3] = *(_QWORD *)(a1 + 16);
      v9 = lambda_e73b05ba5ad3e182393fc6292e431afe_::operator()(v17);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
      }
      else
      {
        Logging::LogApiSetError((char *)L"RoamingTimestampFixer::FixStructuredRoamingTimestamps", v9);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6F,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
          (const char *)(unsigned int)v10);
      }
      v15 = **(_QWORD **)(a1 + 24);
      v16[0] = &v15;
      v16[1] = v18;
      v11 = lambda_a8a522e3526515d620e6afdc826036f7_::operator()(v16);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
      }
      else
      {
        Logging::LogApiSetError((char *)L"RoamingTimestampFixer::FixUnstructuredRoamingTimestamps", v11);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x51,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
          (const char *)(unsigned int)v5);
      }
      if ( ++v8 >= 2 )
        break;
      if ( v10 >= 0 )
      {
        if ( v5 >= 0 )
          return 0LL;
        v12 = (unsigned int)v5;
      }
      else
      {
        v12 = (unsigned int)v10;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        (const char *)v12);
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x8E,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        (const char *)(unsigned int)v10,
        (__int64)"FixStructuredRoamingTimestamps",
        v13);
      return (unsigned int)v10;
    }
    if ( v5 < 0 )
    {
      v4 = "FixUnstructuredRoamingTimestamps";
      v6 = 143LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    v4 = "IsValidRange";
    v5 = -2147022995;
    v6 = 124LL;
LABEL_3:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)(unsigned int)v5,
      (__int64)v4,
      v13);
    return (unsigned int)v5;
  }
}
