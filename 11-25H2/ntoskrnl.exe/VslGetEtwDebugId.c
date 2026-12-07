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

__int64 __fastcall VslGetEtwDebugId(__int64 a1, __int64 a2, struct _MDL **a3, unsigned int *a4)
{
  struct _MDL *Pool2; // rbx
  __int64 v9; // rcx
  int v10; // edi
  __int64 *v12[10]; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v13[8]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v14; // [rsp+88h] [rbp-41h]
  __int64 v15; // [rsp+90h] [rbp-39h]
  __int64 *v16; // [rsp+98h] [rbp-31h]
  __int64 *v17; // [rsp+A0h] [rbp-29h]
  unsigned int v18; // [rsp+A8h] [rbp-21h]

  memset_0(v13, 0, 0x68uLL);
  memset_0(v12, 0, 0x48uLL);
  Pool2 = *a3;
  while ( 1 )
  {
    v10 = VslpLockPagesForTransfer((__int64)v12, Pool2, *a4, IoModifyAccess, 0);
    if ( v10 < 0 )
    {
      break;
    }
    v14 = *(_QWORD *)(a1 + 368);
    v17 = v12[7];
    LOBYTE(v9) = 2;
    v16 = v12[0];
    v15 = a2;
    v10 = VslpEnterIumSecureMode(v9, 17LL, 0LL, v13);
    VslpUnlockPagesForTransfer(v12);
    *a4 = v18;
    if ( v10 >= 0 )
    {
      *a3 = Pool2;
      return (unsigned int)v10;
    }
    if ( v10 != -1073741789 )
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
      v10 = -1073741670;
      break;
    }
  }
  if ( Pool2 != *a3 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v10;
}
