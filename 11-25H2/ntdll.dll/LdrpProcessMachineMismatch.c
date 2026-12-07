/*
 * XREFs of LdrpProcessMachineMismatch
 * Callers:
 *     LdrpMinimalMapModule
 * Callees:
 *     NtRaiseHardError
 *     RtlImageDirectoryEntryToData
 */

NTSTATUS __fastcall LdrpProcessMachineMismatch(__int64 a1)
{
  __int64 v1; // rbx
  _BYTE *v3; // rax
  NTSTATUS result; // eax
  unsigned __int64 Parameters[3]; // [rsp+30h] [rbp-18h] BYREF
  ULONG Response; // [rsp+50h] [rbp+8h] BYREF
  ULONG Size; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  Response = 0;
  v3 = RtlImageDirectoryEntryToData(*(PVOID *)(v1 + 48), 1u, 0xEu, &Size);
  if ( v3 && (v3[16] & 1) != 0 )
  {
    *(_DWORD *)(a1 + 32) |= 0x200000u;
    return 0;
  }
  else if ( *(_WORD *)(LdrpAppHeaders + 72) <= 3u )
  {
    Parameters[0] = v1 + 72;
    result = NtRaiseHardError(STATUS_IMAGE_MACHINE_TYPE_MISMATCH, 1u, 1u, Parameters, 2u, &Response);
    if ( result >= 0 )
    {
      if ( Response == 3 )
      {
        if ( LdrInitState != 3 )
        {
          ++LdrpFatalHardErrorCount;
        }
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      else
      {
        *(_DWORD *)(v1 + 104) &= ~4u;
      }
    }
  }
  else
  {
    return STATUS_IMAGE_MACHINE_TYPE_MISMATCH;
  }
  return result;
}
