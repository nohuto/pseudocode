/*
 * XREFs of ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x18011C984
 * Callers:
 *     CreateTrayScaInfo @ 0x18011C648 (CreateTrayScaInfo.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x18011C048 (--$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 */

void __noreturn wil::details::in1diag3::FailFast_UnexpectedMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        ...)
{
  int v5; // [rsp+20h] [rbp-48h]
  int v6; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  wil::details::ReportFailure_HrMsg<3>(
    (__int64)this,
    (unsigned int)a2,
    a3,
    (__int64)a4,
    v5,
    retaddr,
    v6,
    (__int64)a4,
    (__int64)&a5);
}
