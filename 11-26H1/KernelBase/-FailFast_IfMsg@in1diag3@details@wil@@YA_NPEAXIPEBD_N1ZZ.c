/*
 * XREFs of ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ @ 0x1801229F0
 * Callers:
 *     TestControlReporting @ 0x180116C00 (TestControlReporting.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x180122A58 (--$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 */

bool wil::details::in1diag3::FailFast_IfMsg(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        bool a5,
        const char *a6,
        ...)
{
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  if ( (_BYTE)a4 )
    wil::details::ReportFailure_HrMsg<3>((_DWORD)this, (_DWORD)a2, a3, (_DWORD)retaddr);
  return 0;
}
