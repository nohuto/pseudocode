/*
 * XREFs of WheapAddErrorSource
 * Callers:
 *     WheaAddErrorSource
 *     WheapInitializeErrorSourceTable
 * Callees:
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

LONG __fastcall WheapAddErrorSource(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax

  KeWaitForSingleObject(&stru_140EEF1B8, Executive, 0, 0, 0LL);
  *(_DWORD *)(a2 + 124) = dword_140EEF1A0;
  v3 = (__int64 *)qword_140EEF1B0;
  if ( *(__int64 **)qword_140EEF1B0 != &qword_140EEF1A8 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = &qword_140EEF1A8;
  *(_QWORD *)(a2 + 8) = v3;
  *v3 = a2;
  qword_140EEF1B0 = a2;
  _InterlockedIncrement(&dword_140EEF19C);
  _InterlockedIncrement(&dword_140EEF1A0);
  return KeSetEvent(&stru_140EEF1B8, 0, 0);
}
