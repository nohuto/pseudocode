/*
 * XREFs of VslObtainHotPatchUndoTable
 * Callers:
 *     MiApplyDriverHotPatch
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     MmProbeAndLockPages
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslObtainHotPatchUndoTable(PVOID Base, __int64 a2, ULONG a3)
{
  unsigned int v6; // r15d
  struct _MDL *Pool2; // rax
  struct _MDL *v8; // rbx
  CSHORT *p_MdlFlags; // rsi
  __int64 v11; // rcx
  int v12; // edi
  __int64 *v13[10]; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v14[8]; // [rsp+90h] [rbp-A8h] BYREF
  PVOID v15; // [rsp+98h] [rbp-A0h]
  __int64 *v16; // [rsp+A0h] [rbp-98h]
  __int64 *v17; // [rsp+A8h] [rbp-90h]

  memset_0(v14, 0, 0x68uLL);
  memset_0(v13, 0, 0x48uLL);
  v6 = MmSizeOfMdl(Base, a3);
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'TsmV');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2->Next = 0LL;
  Pool2->Size = 8 * (((a3 + 4095LL + (unsigned __int64)(a2 & 0xFFF)) >> 12) + 6);
  p_MdlFlags = &Pool2->MdlFlags;
  Pool2->MdlFlags = 0;
  Pool2->StartVa = (PVOID)(a2 & 0xFFFFFFFFFFFFF000uLL);
  Pool2->ByteOffset = a2 & 0xFFF;
  Pool2->ByteCount = a3;
  MmProbeAndLockPages(Pool2, 0, IoWriteAccess);
  v12 = VslpLockPagesForTransfer((__int64)v13, v8, v6, IoWriteAccess, 0);
  if ( v12 >= 0 )
  {
    v15 = Base;
    v16 = v13[0];
    v17 = v13[7];
    LOBYTE(v11) = 2;
    v12 = VslpEnterIumSecureMode(v11, 76LL, 0LL, v14);
    VslpUnlockPagesForTransfer(v13);
  }
  if ( (*(_BYTE *)p_MdlFlags & 2) != 0 )
  {
    MmUnlockPages(v8);
  }
  ExFreePoolWithTag(v8, 0);
  return (unsigned int)v12;
}
