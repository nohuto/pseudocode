/*
 * XREFs of VslQueryActiveSecurePatches
 * Callers:
 *     MiLogHotPatchRundown
 *     MiQueryProcessActivePatches
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslQueryActiveSecurePatches(__int64 a1, struct _MDL **a2, unsigned int *a3)
{
  struct _MDL *v6; // rbx
  unsigned int v7; // esi
  int v8; // edi
  unsigned int v9; // r14d
  struct _MDL *Pool2; // rax
  __int64 *v13[10]; // [rsp+40h] [rbp-C0h] BYREF
  char v14[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v15; // [rsp+98h] [rbp-68h]
  SIZE_T NumberOfBytes[2]; // [rsp+A0h] [rbp-60h]
  struct _MDL *v17; // [rsp+B0h] [rbp-50h]

  memset_0(v14, 0, 0x68uLL);
  v6 = 0LL;
  v7 = 0;
  memset_0(v13, 0, 0x48uLL);
  v15 = a1;
  *(_OWORD *)NumberOfBytes = 0LL;
  v8 = VslpEnterIumSecureMode(2u, 73, 0, (__int64)v14);
  if ( v8 >= 0 )
  {
    while ( 1 )
    {
      v9 = NumberOfBytes[0];
      v7 = NumberOfBytes[1];
      v6 = 0LL;
      if ( !LODWORD(NumberOfBytes[0]) || !LODWORD(NumberOfBytes[1]) )
      {
        break;
      }
      if ( LODWORD(NumberOfBytes[0]) > 0x1FA000 )
      {
        v8 = -1073741811;
        break;
      }
      Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, LODWORD(NumberOfBytes[0]), 'TsmV');
      v6 = Pool2;
      if ( !Pool2 )
      {
        v8 = -1073741670;
        break;
      }
      v8 = VslpLockPagesForTransfer((__int64)v13, Pool2, v9, IoWriteAccess, 0);
      if ( v8 < 0 )
      {
        break;
      }
      v15 = a1;
      NumberOfBytes[0] = (SIZE_T)v13[0];
      NumberOfBytes[1] = (SIZE_T)v13[7];
      v17 = v6;
      v8 = VslpEnterIumSecureMode(2u, 73, 0, (__int64)v14);
      VslpUnlockPagesForTransfer(v13);
      if ( v8 < 0 )
      {
        break;
      }
      if ( v9 >= NumberOfBytes[0] && v7 >= NumberOfBytes[1] )
      {
        *a2 = v6;
        v6 = 0LL;
        break;
      }
      ExFreePoolWithTag(v6, 0);
    }
  }
  if ( v8 < 0 )
  {
    v7 = 0;
  }
  *a3 = v7;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v8;
}
