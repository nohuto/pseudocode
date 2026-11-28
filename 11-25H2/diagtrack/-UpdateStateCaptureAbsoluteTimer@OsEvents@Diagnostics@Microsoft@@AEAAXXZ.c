/*
 * XREFs of ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D2EF0
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ??0OsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CF7F4 (--0OsEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z @ 0x1801D0B44 (-OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(
        Microsoft::Diagnostics::OsEvents *this)
{
  _FILETIME FileTimeAsULL; // rax
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  v3 = (_TP_TIMER *)*((_QWORD *)this + 1);
  pftDueTime = (_FILETIME)(*(_QWORD *)&FileTimeAsULL + 288000000000LL);
  SetThreadpoolTimer(v3, &pftDueTime, 0x1B77400u, 0xEA60u);
}
