/*
 * XREFs of VslCreateSecureSection
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MmSizeOfMdl
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

NTSTATUS VslCreateSecureSection(
        PHANDLE Handle,
        PEPROCESS TargetProcess,
        PMDL Mdl,
        ULONG DevicePageProtection,
        ULONG Attributes)
{
  SIZE_T v9; // rax
  NTSTATUS result; // eax
  NTSTATUS v11; // ebx
  __int64 *v12[10]; // [rsp+30h] [rbp-A1h] BYREF
  _BYTE v13[8]; // [rsp+80h] [rbp-51h] BYREF
  unsigned __int64 SecureHandle; // [rsp+88h] [rbp-49h]
  ULONG v15; // [rsp+90h] [rbp-41h]
  __int64 *v16; // [rsp+98h] [rbp-39h]
  void *v17; // [rsp+A0h] [rbp-31h]
  __int64 *v18; // [rsp+A8h] [rbp-29h]

  memset_0(v13, 0, 0x68uLL);
  memset_0(v12, 0, 0x48uLL);
  *Handle = 0LL;
  if ( (Attributes & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_6;
  }
  if ( (Attributes & 1) == 0 && ((Mdl->ByteCount & 0xFFF) != 0 || Mdl->ByteOffset) )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v9 = MmSizeOfMdl((PVOID)Mdl->ByteOffset, Mdl->ByteCount);
  if ( v9 > 0xFFFFFFFF )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  result = VslpLockPagesForTransfer((__int64)v12, Mdl, v9, IoReadAccess, 0);
  if ( result >= 0 )
  {
    v16 = v12[0];
    v18 = v12[7];
    SecureHandle = TargetProcess->SecureState.SecureHandle;
    v15 = DevicePageProtection;
    v11 = VslpEnterIumSecureMode(2u, 68, 0, (__int64)v13);
    VslpUnlockPagesForTransfer(v12);
    if ( v11 >= 0 )
    {
      *Handle = v17;
    }
    return v11;
  }
  return result;
}
