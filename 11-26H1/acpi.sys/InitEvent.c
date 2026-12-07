/*
 * XREFs of InitEvent
 * Callers:
 *     Event
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     memset
 *     PrintDebugMessage
 */

__int64 __fastcall InitEvent(__int64 a1, void *a2, __int64 a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *(_WORD *)(a3 + 66) = 7;
  *(_DWORD *)(a3 + 88) = 32;
  v5 = HeapAlloc(a2, 0x4E564548u, 0x20uLL);
  *(_QWORD *)(a3 + 96) = v5;
  v6 = v5;
  if ( v5 )
  {
    v7 = 0;
    memset(v5, 0, *(unsigned int *)(a3 + 88));
    KeInitializeSpinLock(v6 + 3);
    v6[2] = v6 + 1;
    v6[1] = v6 + 1;
  }
  else
  {
    v7 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    PrintDebugMessage(0x41u, 0LL, 0LL, 0LL, 0LL);
  }
  return v7;
}
