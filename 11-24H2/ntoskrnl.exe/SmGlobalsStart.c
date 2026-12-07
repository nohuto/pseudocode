/*
 * XREFs of SmGlobalsStart
 * Callers:
 *     SmInitSystem
 * Callees:
 *     KeRegisterBugCheckReasonCallback
 *     SmQueryRegistry
 */

__int64 __fastcall SmGlobalsStart(__int64 a1)
{
  _QWORD *v1; // r8
  _QWORD *v2; // rdx
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 1368);
  v2 = (_QWORD *)(*((_QWORD *)PspSystemPartition + 3) + 2120LL);
  if ( *v1 != a1 + 1360 )
  {
    __fastfail(3u);
  }
  *v2 = a1 + 1360;
  v2[1] = v1;
  *v1 = v2;
  *(_QWORD *)(a1 + 1368) = v2;
  result = SmQueryRegistry((int *)a1);
  if ( (int)result >= 0 )
  {
    KeRegisterBugCheckReasonCallback(
      &stru_140E289A0,
      (PKBUGCHECK_REASON_CALLBACK_ROUTINE)SmBugcheckCallback,
      KbCallbackSecondaryDumpData,
      (PUCHAR)"nt!store memory compression");
    return 0LL;
  }
  return result;
}
