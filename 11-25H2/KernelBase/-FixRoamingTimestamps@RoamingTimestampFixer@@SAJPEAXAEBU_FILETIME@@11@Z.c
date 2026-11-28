/*
 * XREFs of ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x180143750
 * Callers:
 *     _lambda_54c646300fbfb38def78e002145b292b_::operator() @ 0x18013D02C (_lambda_54c646300fbfb38def78e002145b292b_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_ @ 0x18013C798 (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_.c)
 *     _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x180143180 (_lambda_916ea640f776214d277633b805c5ccb2_--operator().c)
 */

__int64 __fastcall RoamingTimestampFixer::FixRoamingTimestamps(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  _QWORD *v6; // rax
  int v7; // esi
  char *v9; // [rsp+28h] [rbp-50h]
  DWORD v10; // [rsp+30h] [rbp-48h]
  DWORD dwHighDateTime; // [rsp+38h] [rbp-40h]
  DWORD dwLowDateTime; // [rsp+40h] [rbp-38h]
  _QWORD v13[4]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  void *v15; // [rsp+80h] [rbp+8h] BYREF

  v15 = a1;
  v6 = lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_(
         v13,
         (__int64)a2,
         (__int64)a3,
         (__int64)a4,
         (__int64)&v15);
  v7 = lambda_916ea640f776214d277633b805c5ccb2_::operator()((__int64)v6);
  if ( v7 >= 0 )
    return 0LL;
  dwLowDateTime = a3->dwLowDateTime;
  dwHighDateTime = a3->dwHighDateTime;
  v10 = a2->dwLowDateTime;
  LODWORD(v9) = a2->dwHighDateTime;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x92,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
    (const char *)(unsigned int)v7,
    (unsigned __int64)"Begin %u:%u end %u:%u",
    v9,
    v10,
    dwHighDateTime,
    dwLowDateTime);
  return (unsigned int)v7;
}
