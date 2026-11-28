/*
 * XREFs of AdjustTokenGroups @ 0x1801081C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AdjustTokenGroups(
        HANDLE TokenHandle,
        BOOL ResetToDefault,
        PTOKEN_GROUPS NewState,
        DWORD BufferLength,
        PTOKEN_GROUPS PreviousState,
        PDWORD ReturnLength)
{
  NTSTATUS v6; // ebx

  v6 = NtAdjustGroupsToken(TokenHandle, ResetToDefault, NewState, BufferLength, PreviousState, ReturnLength);
  BaseSetLastNTError(v6);
  return v6 >= 0;
}
