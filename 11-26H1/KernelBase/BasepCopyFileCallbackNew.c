/*
 * XREFs of BasepCopyFileCallbackNew @ 0x1800D5E44
 * Callers:
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x1800D5A8C (BasepQueryRetryInLowFreeSpaceMode.c)
 *     BasepCopyFileCallback @ 0x1800D5AF0 (BasepCopyFileCallback.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800D5BA0 (BasepCopySetContextAndCheckCallback.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BasepCopyFileCallbackNew(__int64 *a1)
{
  unsigned int v2; // esi
  signed int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rax
  ULONG LastWin32Error; // r15d
  NTSTATUS LastNtStatus; // r12d
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  _DWORD *v13; // rax
  HANDLE CurrentTransaction; // [rsp+20h] [rbp-A8h]
  int v15; // [rsp+30h] [rbp-98h] BYREF
  __int64 v16; // [rsp+38h] [rbp-90h]
  __int64 v17; // [rsp+40h] [rbp-88h]
  __int64 v18; // [rsp+48h] [rbp-80h]
  __int64 v19; // [rsp+50h] [rbp-78h]
  __int64 v20; // [rsp+58h] [rbp-70h]
  __int64 v21; // [rsp+60h] [rbp-68h]
  __int64 v22; // [rsp+68h] [rbp-60h]
  __int64 v23; // [rsp+70h] [rbp-58h]
  __int64 v24; // [rsp+78h] [rbp-50h]

  memset_0(&v15, 0, 0x50uLL);
  v2 = 1;
  if ( !a1 || !a1[19] )
    return v2;
  v15 = *((_DWORD *)a1 + 13);
  switch ( v15 )
  {
    case 1:
      LODWORD(v16) = *((_DWORD *)a1 + 4);
      v17 = a1[4];
      v18 = a1[5];
      v19 = a1[10];
      v20 = a1[9];
      v21 = a1[7];
      v5 = *a1;
      goto LABEL_18;
    case 2:
      LODWORD(v16) = *((_DWORD *)a1 + 4);
      HIDWORD(v16) = *((_DWORD *)a1 + 22);
      v17 = a1[4];
      v18 = a1[5];
      v19 = a1[10];
      v20 = a1[9];
      v21 = a1[7];
      v22 = a1[8];
      v23 = *a1;
      v24 = a1[1];
      goto LABEL_19;
    case 3:
      LODWORD(v16) = *((_DWORD *)a1 + 4);
      v17 = a1[4];
      v18 = a1[5];
      v19 = a1[7];
      v20 = *a1;
      goto LABEL_19;
    case 4:
      LODWORD(v16) = *((_DWORD *)a1 + 4);
      v17 = a1[4];
      v4 = a1[5];
LABEL_13:
      v18 = v4;
      v19 = a1[7];
      v20 = a1[8];
      v21 = *a1;
      v5 = a1[1];
LABEL_18:
      v22 = v5;
      goto LABEL_19;
    case 6:
      LODWORD(v16) = *((_DWORD *)a1 + 12);
      HIDWORD(v16) = *((_DWORD *)a1 + 4);
      v3 = *((_DWORD *)a1 + 23);
      if ( v3 > 0 )
        v3 = (unsigned __int16)v3 | 0x80070000;
      LODWORD(v17) = v3;
      v4 = a1[10];
      goto LABEL_13;
  }
  if ( (unsigned int)(v15 - 7) <= 1 )
  {
    v16 = a1[10];
    v17 = a1[9];
    v18 = a1[20];
  }
LABEL_19:
  LastWin32Error = RtlGetLastWin32Error();
  LastNtStatus = RtlGetLastNtStatus();
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  v8 = ((__int64 (__fastcall *)(int *, __int64))a1[19])(&v15, a1[15]);
  RtlSetCurrentTransaction(CurrentTransaction);
  BaseSetLastNTError(LastNtStatus);
  RtlSetLastWin32Error(LastWin32Error);
  if ( !v8 )
    return 1;
  v9 = v8 - 1;
  if ( !v9 )
  {
    v13 = (_DWORD *)a1[14];
    if ( v13 )
      *v13 = 1;
    goto LABEL_30;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_30:
    RtlSetLastWin32Error(*((_DWORD *)a1 + 6));
    return 0;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    a1[18] = 0LL;
    a1[19] = 0LL;
    return 1;
  }
  if ( v11 == 1 )
  {
    v2 = 0;
    *((_DWORD *)a1 + 26) = 1;
  }
  return v2;
}
