/*
 * XREFs of BasepCopyFileCallbackNew @ 0x1800D2170
 * Callers:
 *     BasepCopyFileCallback @ 0x1800D1E20 (BasepCopyFileCallback.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800D1ED8 (BasepCopySetContextAndCheckCallback.c)
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x1800FC114 (BasepQueryRetryInLowFreeSpaceMode.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BasepCopyFileCallbackNew(__int64 *a1)
{
  unsigned int v2; // esi
  ULONG LastWin32Error; // r15d
  NTSTATUS LastNtStatus; // r12d
  int v5; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  signed int v9; // eax
  int v10; // edi
  int v11; // edi
  int v12; // edi
  _DWORD *v13; // rax
  HANDLE CurrentTransaction; // [rsp+20h] [rbp-88h]
  int v15; // [rsp+30h] [rbp-78h] BYREF
  int v16; // [rsp+38h] [rbp-70h]
  int v17; // [rsp+3Ch] [rbp-6Ch]
  __int64 v18; // [rsp+40h] [rbp-68h]
  __int64 v19; // [rsp+48h] [rbp-60h]
  __int64 v20; // [rsp+50h] [rbp-58h]
  __int64 v21; // [rsp+58h] [rbp-50h]
  __int64 v22; // [rsp+60h] [rbp-48h]
  __int64 v23; // [rsp+68h] [rbp-40h]
  __int64 v24; // [rsp+70h] [rbp-38h]
  __int64 v25; // [rsp+78h] [rbp-30h]

  memset_0(&v15, 0, 0x50uLL);
  v2 = 1;
  if ( !a1 || !a1[19] )
    return v2;
  v15 = *((_DWORD *)a1 + 13);
  switch ( v15 )
  {
    case 1:
      v15 = 1;
      v16 = *((_DWORD *)a1 + 4);
      v18 = a1[4];
      v19 = a1[5];
      v20 = a1[10];
      v21 = a1[9];
      v22 = a1[7];
      v7 = *a1;
LABEL_10:
      v23 = v7;
      break;
    case 2:
      v15 = 2;
      v16 = *((_DWORD *)a1 + 4);
      v17 = *((_DWORD *)a1 + 22);
      v18 = a1[4];
      v19 = a1[5];
      v20 = a1[10];
      v21 = a1[9];
      v22 = a1[7];
      v23 = a1[8];
      v24 = *a1;
      v25 = a1[1];
      break;
    case 3:
      v15 = 3;
      v16 = *((_DWORD *)a1 + 4);
      v18 = a1[4];
      v19 = a1[5];
      v20 = a1[7];
      v21 = *a1;
      break;
    case 4:
      v15 = 4;
      v16 = *((_DWORD *)a1 + 4);
      v18 = a1[4];
      v8 = a1[5];
LABEL_14:
      v19 = v8;
      v20 = a1[7];
      v21 = a1[8];
      v22 = *a1;
      v7 = a1[1];
      goto LABEL_10;
    case 5:
      v15 = 5;
      break;
    case 6:
      v15 = 6;
      v16 = *((_DWORD *)a1 + 12);
      v17 = *((_DWORD *)a1 + 4);
      v9 = *((_DWORD *)a1 + 23);
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      LODWORD(v18) = v9;
      v8 = a1[10];
      goto LABEL_14;
  }
  LastWin32Error = RtlGetLastWin32Error();
  LastNtStatus = RtlGetLastNtStatus();
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  v5 = ((__int64 (__fastcall *)(int *, __int64))a1[19])(&v15, a1[15]);
  RtlSetCurrentTransaction(CurrentTransaction);
  BaseSetLastNTError(LastNtStatus);
  RtlSetLastWin32Error(LastWin32Error);
  if ( !v5 )
    return 1;
  v10 = v5 - 1;
  if ( !v10 )
  {
    v13 = (_DWORD *)a1[14];
    if ( v13 )
      *v13 = 1;
    goto LABEL_30;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_30:
    RtlSetLastWin32Error(*((_DWORD *)a1 + 6));
    return 0;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    a1[18] = 0LL;
    a1[19] = 0LL;
    return 1;
  }
  if ( v12 == 1 )
  {
    v2 = 0;
    *((_DWORD *)a1 + 26) = 1;
  }
  return v2;
}
