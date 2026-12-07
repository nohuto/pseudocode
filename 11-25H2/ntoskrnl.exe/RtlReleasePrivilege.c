/*
 * XREFs of RtlReleasePrivilege
 * Callers:
 *     PspAllocateProcess
 *     VhdiAutoAttachOneVhd
 * Callees:
 *     ExFreePoolWithTag
 *     ZwAdjustPrivilegesToken
 *     ZwClose
 *     ZwSetInformationThread
 */

void RtlReleasePrivilege(PVOID StatePointer)
{
  void *v2; // rcx
  char *v3; // rcx

  if ( (*((_DWORD *)StatePointer + 8) & 3) != 1 )
  {
    ZwAdjustPrivilegesToken(*(HANDLE *)StatePointer, 0, *((PTOKEN_PRIVILEGES *)StatePointer + 2), 0, 0LL, 0LL);
  }
  if ( (*((_DWORD *)StatePointer + 8) & 1) != 0 )
  {
    ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, (char *)StatePointer + 8, 8u);
    v2 = (void *)*((_QWORD *)StatePointer + 1);
    if ( v2 )
    {
      ZwClose(v2);
    }
  }
  v3 = (char *)*((_QWORD *)StatePointer + 2);
  if ( v3 != (char *)StatePointer + 36 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  ZwClose(*(HANDLE *)StatePointer);
  ExFreePoolWithTag(StatePointer, 0);
}
