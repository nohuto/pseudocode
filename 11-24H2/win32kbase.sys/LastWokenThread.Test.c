/*
 * XREFs of ?Test@LastWokenThread@@YA?AW4LastWokenThreadTestResult@@PEBUtagPROCESSINFO@@_N@Z
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     ?Test@CLastWokenThread@@QEAA?AW4LastWokenThreadTestResult@@PEBUtagPROCESSINFO@@_N@Z
 */

__int64 __fastcall LastWokenThread::Test(__int64 a1, char a2)
{
  return CLastWokenThread::Test(*(_QWORD *)(*(_QWORD *)(a1 + 1208) + 3048LL), a1, a2, a1);
}
