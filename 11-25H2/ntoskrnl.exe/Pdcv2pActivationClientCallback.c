/*
 * XREFs of Pdcv2pActivationClientCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Servicing_PDCActivationsAVL__private_IsEnabledDeviceUsageNoInline
 *     KeSetEvent
 *     PdcAcquireRwLockExclusive2
 *     PdcCreateWatchdogAroundClientCall
 *     PdcpActivationClientTableCompareRoutine
 *     PdcReleaseRwLockExclusive2
 *     PdcResetEvent
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_CALLBACK
 *     PdcWaitForEvent
 */

__int64 __fastcall Pdcv2pActivationClientCallback(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed int v4; // ebp
  _DWORD *v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r14
  unsigned __int64 v10; // r15
  __int64 i; // rbx
  int v12; // eax
  _KEVENT *v13; // rcx
  __int64 v14; // rax
  char v16; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v16 = 0;
  v6 = a1;
  if ( !a1 )
  {
    v7 = -1073741585;
LABEL_25:
    Pdcv2EventWrite_ACTIVATION_CLIENT_CALLBACK(0LL, v6, v4, v7);
    goto LABEL_31;
  }
  if ( *a1 != 843138128 )
  {
    v7 = -1073741585;
    v6 = 0LL;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(a2 + 40) != 12 )
  {
    v7 = -1073740030;
    goto LABEL_25;
  }
  v7 = PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
  v9 = v8 + 8;
  while ( 1 )
  {
    PdcAcquireRwLockExclusive2(v9, &v16);
    if ( !*((_QWORD *)v6 + 13) )
    {
      break;
    }
    PdcReleaseRwLockExclusive2(v9, &v16);
    PdcWaitForEvent(*((void **)v6 + 14));
  }
  if ( !*((_QWORD *)v6 + 5) )
  {
    v7 = -1073740032;
    goto LABEL_25;
  }
  v10 = *(_QWORD *)(a2 + 56);
  v4 = *(_DWORD *)(a2 + 64);
  v17 = v10;
  if ( !(unsigned int)Feature_Servicing_PDCActivationsAVL__private_IsEnabledDeviceUsageNoInline() )
  {
    for ( i = *((_QWORD *)v6 + 10); (_DWORD *)i != v6 + 20; i = *(_QWORD *)i )
    {
      if ( *(_QWORD *)(i + 600) == v10 )
      {
        goto LABEL_23;
      }
    }
LABEL_24:
    v7 = -1073741431;
    goto LABEL_25;
  }
  i = *((_QWORD *)v6 + 12);
  while ( i )
  {
    v12 = PdcpActivationClientTableCompareRoutine(&v17, i);
    if ( v12 >= 0 )
    {
      if ( v12 <= 0 )
      {
        break;
      }
      i = *(_QWORD *)(i + 8);
    }
    else
    {
      i = *(_QWORD *)i;
    }
  }
LABEL_23:
  if ( !i )
  {
    goto LABEL_24;
  }
  if ( v4 >= 101 )
  {
    ++*(_DWORD *)(i + 76);
    *(_BYTE *)(i + 68) = 1;
  }
  Pdcv2EventWrite_ACTIVATION_CLIENT_CALLBACK(i, v6, v4, v7);
  v13 = (_KEVENT *)*((_QWORD *)v6 + 14);
  *((_QWORD *)v6 + 13) = KeGetCurrentThread();
  *((_QWORD *)v6 + 15) = i;
  PdcResetEvent(v13);
  *(_QWORD *)(*((_QWORD *)v6 + 5) + 1760LL) = KeGetCurrentThread();
  PdcReleaseRwLockExclusive2(v9, &v16);
  guard_dispatch_icall_no_overrides(i, (unsigned int)v4, *((_QWORD *)v6 + 8), *(_QWORD *)(i + 40));
  PdcAcquireRwLockExclusive2(v9, &v16);
  v14 = *((_QWORD *)v6 + 5);
  if ( v14 )
  {
    *(_QWORD *)(v14 + 1760) = 0LL;
  }
  *((_QWORD *)v6 + 13) = 0LL;
  *((_QWORD *)v6 + 15) = 0LL;
  KeSetEvent(*((PRKEVENT *)v6 + 14), 0, 0);
LABEL_31:
  if ( v16 )
  {
    PdcReleaseRwLockExclusive2((__int64)(v6 + 2), &v16);
  }
  return v7;
}
