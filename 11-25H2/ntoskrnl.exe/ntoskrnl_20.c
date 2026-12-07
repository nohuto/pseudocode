/*
 * XREFs of ntoskrnl_20
 * Callers:
 *     ExpGetLicenseTamperState
 *     ExpSetLicenseTamperState
 *     ExSetLicenseTamperState
 *     SLUpdateLicenseDataInternal
 *     sub_1407CFF70
 *     sub_140976CA4
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     sub_140819B94
 *     sub_1409778D8
 */

__int64 __fastcall ntoskrnl_20(_QWORD *a1, __int64 a2, char a3, char a4)
{
  void *v7; // rcx
  __int64 *v8; // rsi
  __int64 *v9; // rax
  __int64 *v10; // rbx
  __int64 *v11; // rax
  _DWORD *Pool2; // rbx
  __int64 *v13; // rax
  __int64 *v14; // r12
  unsigned int v15; // ebx
  int v17; // [rsp+20h] [rbp-48h]
  PVOID P; // [rsp+28h] [rbp-40h]
  __int64 *v19; // [rsp+30h] [rbp-38h]
  _DWORD *v20; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0LL;
  P = 0LL;
  v8 = 0LL;
  v19 = 0LL;
  if ( !a2 )
  {
    v15 = -1073741811;
    goto LABEL_30;
  }
  if ( (a4 & 1) == 0 && !a1[5854] )
  {
    v15 = 0;
    goto LABEL_30;
  }
  v9 = KeAbPreAcquire((__int64)(a1 + 5878), 0LL, 0LL);
  v10 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 11756, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(a1 + 5878, (char *)v9, (__int64)(a1 + 5878));
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  v11 = (__int64 *)a1[5877];
  if ( v11 )
  {
    v20 = (_DWORD *)*v11;
    sub_1409778D8((__int64 *)&v20);
    Pool2 = v20;
    v17 = 0;
LABEL_15:
    if ( (a3 & 1) != 0 )
    {
      *(_QWORD *)Pool2 = *(_QWORD *)a2;
    }
    if ( (a3 & 2) != 0 )
    {
      Pool2[2] = *(_DWORD *)(a2 + 8);
    }
    if ( (a3 & 4) != 0 )
    {
      *((_QWORD *)Pool2 + 2) = *(_QWORD *)(a2 + 16);
    }
    if ( (a3 & 8) != 0 )
    {
      *((_QWORD *)Pool2 + 3) = *(_QWORD *)(a2 + 24);
    }
    if ( (a3 & 0x10) != 0 )
    {
      *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a2 + 32);
    }
    if ( (a3 & 0x20) != 0 )
    {
      *((_BYTE *)Pool2 + 40) = *(_BYTE *)(a2 + 40);
    }
    goto LABEL_27;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' SLS');
  P = Pool2;
  if ( Pool2 && (v13 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' SLS'), v14 = v13, (v19 = v13) != 0LL) )
  {
    *v13 = (__int64)Pool2;
    *(_QWORD *)Pool2 = 0LL;
    *((_QWORD *)Pool2 + 2) = 0LL;
    Pool2[2] = 4;
    *((_QWORD *)Pool2 + 3) = 0LL;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_BYTE *)Pool2 + 40) = 1;
    v17 = sub_140819B94(v13);
    if ( v17 >= 0 )
    {
      a1[5877] = v14;
      P = 0LL;
      v19 = 0LL;
      goto LABEL_15;
    }
  }
  else
  {
    v17 = -1073741801;
  }
LABEL_27:
  if ( (_InterlockedExchangeAdd64(a1 + 5878, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(a1 + 5878);
  }
  KeAbPostRelease((ULONG_PTR)(a1 + 5878));
  v15 = v17;
  v7 = P;
  v8 = v19;
LABEL_30:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return v15;
}
