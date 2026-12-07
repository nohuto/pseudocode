/*
 * XREFs of LdrInitializeEnclave
 * Callers:
 *     <none>
 * Callees:
 *     LdrpLogVsmEnclaveLdrInitializeEnclaveTelemetry
 *     LdrpObtainLockedEnclave
 *     LdrpUnlockAndDereferenceEnclave
 *     NtTerminateEnclave
 *     RtlCallEnclave
 *     ZwInitializeEnclave
 */

NTSTATUS LdrInitializeEnclave(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID EnclaveInformation,
        ULONG EnclaveInformationLength,
        PULONG EnclaveError)
{
  int v7; // edi
  __int64 *v10; // rax
  __int64 v11; // rbx
  bool v13; // zf
  PVOID v14; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0;
  v14 = 0LL;
  v10 = LdrpObtainLockedEnclave((unsigned __int64)BaseAddress, 1);
  v11 = (__int64)v10;
  if ( v10 && *((_DWORD *)v10 + 14) == 16 && *((_DWORD *)v10 + 16) )
  {
    if ( *((_DWORD *)v10 + 16) != 1 )
    {
      v7 = -1073741502;
      goto LABEL_4;
    }
LABEL_9:
    v13 = *(_DWORD *)(v11 + 56) == 16;
    *(_DWORD *)(v11 + 64) = 1;
    if ( !v13 )
    {
LABEL_6:
      LdrpUnlockAndDereferenceEnclave(v11);
      return v7;
    }
    v14 = 0LL;
    v7 = RtlCallEnclave(*(LPVOID (__cdecl **)(LPVOID))(v11 + 72), 0LL, 0, &v14);
    if ( v7 < 0 )
    {
      NtTerminateEnclave(*(PVOID *)(v11 + 72), 0);
    }
    else
    {
      *(_DWORD *)(v11 + 64) = 2;
    }
LABEL_4:
    if ( *(_DWORD *)(v11 + 56) == 16 )
    {
      LdrpLogVsmEnclaveLdrInitializeEnclaveTelemetry(v7);
    }
    goto LABEL_6;
  }
  v7 = ZwInitializeEnclave(ProcessHandle, BaseAddress, EnclaveInformation, EnclaveInformationLength, EnclaveError);
  if ( v7 >= 0 )
  {
    if ( !v11 )
    {
      return v7;
    }
    goto LABEL_9;
  }
  if ( v11 )
  {
    goto LABEL_4;
  }
  return v7;
}
