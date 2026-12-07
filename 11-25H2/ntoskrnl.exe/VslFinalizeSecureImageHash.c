/*
 * XREFs of VslFinalizeSecureImageHash
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MmProbeAndLockPages
 *     MmUnlockPages
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslFinalizeSecureImageHash(__int64 a1, __int64 a2)
{
  struct _MDL MemoryDescriptorList; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v6; // [rsp+50h] [rbp-98h]
  _BYTE v7[8]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v8; // [rsp+68h] [rbp-80h]
  __int64 v9; // [rsp+70h] [rbp-78h]
  __int128 v10; // [rsp+78h] [rbp-70h]

  memset_0(v7, 0, 0x68uLL);
  memset_0(&MemoryDescriptorList, 0, 0x40uLL);
  MemoryDescriptorList.Size = 8 * (((unsigned __int16)((a2 & 0xFFF) + 4167) >> 12) + 6);
  MemoryDescriptorList.MdlFlags = 0;
  MemoryDescriptorList.StartVa = (PVOID)(a2 & 0xFFFFFFFFFFFFF000uLL);
  MemoryDescriptorList.ByteOffset = a2 & 0xFFF;
  MemoryDescriptorList.ByteCount = 72;
  MmProbeAndLockPages(&MemoryDescriptorList, 0, IoWriteAccess);
  v8 = a1;
  v9 = a2;
  v10 = v6;
  LODWORD(a2) = VslpEnterIumSecureMode(2u, 26, 0, (__int64)v7);
  MmUnlockPages(&MemoryDescriptorList);
  return (unsigned int)a2;
}
