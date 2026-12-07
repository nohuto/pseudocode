/*
 * XREFs of InitMutex
 * Callers:
 *     AMLIInitialize
 *     Mutex
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     memset
 *     PrintDebugMessage
 */

__int64 __fastcall InitMutex(__int64 a1, void *a2, __int64 a3, int a4, char a5)
{
  char *v8; // rax
  char *v9; // rbx
  unsigned int v10; // edi

  *(_WORD *)(a3 + 66) = 9;
  *(_DWORD *)(a3 + 88) = 192;
  v8 = (char *)HeapAlloc(a2, 0x54554D48u, 0xC0uLL);
  *(_QWORD *)(a3 + 96) = v8;
  v9 = v8;
  if ( v8 )
  {
    v10 = 0;
    memset(v8, 0, *(unsigned int *)(a3 + 88));
    *(_DWORD *)v9 = a4;
    if ( a5 )
    {
      *((_DWORD *)v9 + 8) = 1;
    }
    KeInitializeSpinLock((PKSPIN_LOCK)v9 + 23);
    *((_QWORD *)v9 + 3) = v9 + 16;
    *((_QWORD *)v9 + 2) = v9 + 16;
  }
  else
  {
    v10 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    PrintDebugMessage(0x4Cu, 0LL, 0LL, 0LL, 0LL);
  }
  return v10;
}
