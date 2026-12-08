/*
 * XREFs of VslGetEtwDebugId
 * Callers:
 *     EtwpLocateDbgIdForRegEntry
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslGetEtwDebugId(_KPROCESS *a1, __int64 a2, struct _MDL **a3, unsigned int *a4)
{
  struct _MDL *Pool2; // rbx
  int v9; // edi
  __int64 *v11[10]; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v12[8]; // [rsp+80h] [rbp-49h] BYREF
  unsigned __int64 SecureHandle; // [rsp+88h] [rbp-41h]
  __int64 v14; // [rsp+90h] [rbp-39h]
  __int64 *v15; // [rsp+98h] [rbp-31h]
  __int64 *v16; // [rsp+A0h] [rbp-29h]
  unsigned int v17; // [rsp+A8h] [rbp-21h]

  memset_0(v12, 0, 0x68uLL);
  memset_0(v11, 0, 0x48uLL);
  Pool2 = *a3;
  while ( 1 )
  {
    v9 = VslpLockPagesForTransfer((__int64)v11, Pool2, *a4, IoModifyAccess, 0);
    if ( v9 < 0 )
    {
      break;
    }
    SecureHandle = a1->SecureState.SecureHandle;
    v16 = v11[7];
    v15 = v11[0];
    v14 = a2;
    v9 = VslpEnterIumSecureMode(2u, 17, 0, (__int64)v12);
    VslpUnlockPagesForTransfer(v11);
    *a4 = v17;
    if ( v9 >= 0 )
    {
      *a3 = Pool2;
      return (unsigned int)v9;
    }
    if ( v9 != -1073741789 )
    {
      break;
    }
    if ( Pool2 != *a3 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_PAGED, *a4, 'TsmV');
    if ( !Pool2 )
    {
      v9 = -1073741670;
      break;
    }
  }
  if ( Pool2 != *a3 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v9;
}
