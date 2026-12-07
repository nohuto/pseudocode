/*
 * XREFs of MiBadMemoryLogger
 * Callers:
 *     <none>
 * Callees:
 *     IopAllocateErrorLogEntry
 *     IoWriteErrorLogEntry
 */

void __fastcall MiBadMemoryLogger(__int64 a1)
{
  _WORD *ErrorLogEntry; // rax

  ErrorLogEntry = IopAllocateErrorLogEntry(0LL, 0LL, 48);
  if ( ErrorLogEntry )
  {
    *((_DWORD *)ErrorLogEntry + 3) = -1073740023;
    *((_DWORD *)ErrorLogEntry + 4) = *(_DWORD *)a1;
    *((_QWORD *)ErrorLogEntry + 4) = *(_QWORD *)(a1 + 16);
    *((_DWORD *)ErrorLogEntry + 10) = *(_DWORD *)(a1 + 8);
    ErrorLogEntry[1] = 4;
    IoWriteErrorLogEntry(ErrorLogEntry);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 4));
}
