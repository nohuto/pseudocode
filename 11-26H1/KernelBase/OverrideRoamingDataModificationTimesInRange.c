/*
 * XREFs of OverrideRoamingDataModificationTimesInRange @ 0x180148340
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_ @ 0x18014589C (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_.c)
 *     _lambda_54c646300fbfb38def78e002145b292b_::operator() @ 0x180146104 (_lambda_54c646300fbfb38def78e002145b292b_--operator().c)
 */

__int64 __fastcall OverrideRoamingDataModificationTimesInRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h]
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = a4;
  v13 = a3;
  v12 = a2;
  v11 = a1;
  v4 = lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_(
         v9,
         (__int64)&v11,
         (__int64)&v12,
         (__int64)&v13,
         (__int64)&v14);
  v5 = lambda_54c646300fbfb38def78e002145b292b_::operator()((__int64)v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    Logging::LogApiSetError((char *)L"OverrideRoamingDataModificationTimesInRange", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x534,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x534,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v6,
        v8);
    SetLastError_0((unsigned __int16)v6);
    return 0LL;
  }
}
