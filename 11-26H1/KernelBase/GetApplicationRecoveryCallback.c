/*
 * XREFs of GetApplicationRecoveryCallback @ 0x180136150
 * Callers:
 *     <none>
 * Callees:
 *     WerpGetRecoveryRoutine @ 0x18012A1C8 (WerpGetRecoveryRoutine.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

HRESULT __stdcall GetApplicationRecoveryCallback(
        HANDLE hProcess,
        APPLICATION_RECOVERY_CALLBACK *pRecoveryCallback,
        PVOID *ppvParameter,
        PDWORD pdwPingInterval,
        PDWORD pdwFlags)
{
  HRESULT RecoveryRoutine; // ebp
  __int128 v11; // [rsp+20h] [rbp-68h] BYREF
  void *v12; // [rsp+30h] [rbp-58h]
  DWORD v13; // [rsp+58h] [rbp-30h]
  DWORD v14; // [rsp+5Ch] [rbp-2Ch]

  if ( !hProcess || !pRecoveryCallback )
    return -2147024809;
  memset_0(&v11, 0, 0x40uLL);
  RecoveryRoutine = WerpGetRecoveryRoutine(hProcess, &v11);
  if ( RecoveryRoutine >= 0 )
  {
    *pRecoveryCallback = (APPLICATION_RECOVERY_CALLBACK)RtlDecodeSystemPointer(*((PVOID *)&v11 + 1));
    if ( ppvParameter )
      *ppvParameter = v12;
    if ( pdwPingInterval )
      *pdwPingInterval = v13;
    if ( pdwFlags )
      *pdwFlags = v14;
  }
  return RecoveryRoutine;
}
