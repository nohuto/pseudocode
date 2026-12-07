/*
 * XREFs of IppNotifyAddressChangeAtPassive
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceLocalAddress
 *     IppDereferenceNlClient
 *     IppDereferenceNsiClientContext
 *     IppGetEffectiveDadState
 *     IppGetScopeId
 *     IppScheduleWolWorkItem
 *     IppTraceAddressChangeNotificationEvent
 *     IppUpdateFlAddressList
 *     memmove
 *     memset
 *     RoReferenceEx
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
 *     RtlReleaseReadLock
 */

void __fastcall IppNotifyAddressChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rdi
  char v3; // si
  KSPIN_LOCK *v4; // r12
  char v5; // r15
  __int64 v6; // r13
  __int64 v7; // rax
  int ScopeId; // ebx
  __int16 v9; // r15
  __int16 v10; // ax
  __int64 v11; // rdx
  char *v12; // rbx
  int *v13; // r12
  _QWORD *v14; // rbx
  _QWORD *v15; // r12
  void (__fastcall *v16)(__int128 *); // rax
  int v17; // ebx
  int v18; // ecx
  bool v19; // zf
  int v20; // edx
  char v21; // r8
  void (__fastcall *v22)(__int128 *); // rax
  int v23; // r12d
  void (__fastcall *v24)(__int128 *); // rax
  __int16 v25; // si
  KIRQL v26[4]; // [rsp+38h] [rbp-89h] BYREF
  unsigned int EffectiveDadState; // [rsp+3Ch] [rbp-85h] BYREF
  unsigned __int16 v28; // [rsp+40h] [rbp-81h]
  int v29; // [rsp+44h] [rbp-7Dh]
  PKSPIN_LOCK SpinLock; // [rsp+48h] [rbp-79h]
  KSPIN_LOCK v31; // [rsp+50h] [rbp-71h]
  __int128 v32; // [rsp+58h] [rbp-69h] BYREF
  __int64 v33; // [rsp+68h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-51h] BYREF
  KSPIN_LOCK *v35; // [rsp+88h] [rbp-39h]
  __int64 v36; // [rsp+90h] [rbp-31h]
  _QWORD v37[8]; // [rsp+98h] [rbp-29h] BYREF
  KSPIN_LOCK v38; // [rsp+D8h] [rbp+17h] BYREF
  __int128 v39; // [rsp+E0h] [rbp+1Fh] BYREF

  memset(v37, 0, sizeof(v37));
  v2 = P[2];
  v38 = 0LL;
  v39 = 0LL;
  LOBYTE(v29) = 0;
  v3 = 0;
  v4 = *(KSPIN_LOCK **)(v2 + 8);
  v5 = 0;
  v35 = v4;
  v26[0] = 0;
  v31 = *v4;
  v6 = *(_QWORD *)(v31 + 40);
  v36 = v6;
  v7 = *(_QWORD *)(v6 + 16);
  SpinLock = *(PKSPIN_LOCK *)(v6 + 19528);
  v28 = *(_WORD *)(v7 + 6);
  v33 = 0LL;
  v32 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( IppWolDebugEnabled && *((_DWORD *)P + 6) == 2 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 47), &LockHandle);
    *(_BYTE *)(v2 + 232) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  ScopeId = IppGetScopeId(v4, **(IN_ADDR ***)(v2 + 16));
  EffectiveDadState = IppGetEffectiveDadState(v2);
  KeAcquireInStackQueuedSpinLock(v4 + 47, &LockHandle);
  while ( *((_DWORD *)v4 + 96) )
  {
    ;
  }
  if ( *(_DWORD *)(v2 + 104) == 4 && *((_DWORD *)v4 + 10) )
  {
    v25 = *(_WORD *)(v2 + 56);
    v10 = v25 | 2;
    v3 = (v25 & 2) == 0;
  }
  else
  {
    v9 = *(_WORD *)(v2 + 56);
    v10 = v9 & 0xFFFD;
    v5 = (v9 & 2) != 0;
  }
  *(_WORD *)(v2 + 56) = v10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v11 = *(_QWORD *)(v2 + 16);
  if ( ((ScopeId ^ *(_DWORD *)(v11 + 8)) & 0xFFFFFFF) != 0 )
  {
    v5 = 1;
    v3 = 1;
    *(_DWORD *)(v11 + 8) ^= (ScopeId ^ *(_DWORD *)(v11 + 8)) & 0xFFFFFFF;
  }
  else if ( v5 != v3 )
  {
    IppUpdateFlAddressList(*(_QWORD *)(v2 + 8), v11);
  }
  KeAcquireInStackQueuedSpinLock(v4 + 47, &LockHandle);
  while ( *((_DWORD *)v4 + 96) )
  {
    ;
  }
  if ( (*((_BYTE *)v4 + 412) & 4) != 0 && *((_DWORD *)P + 6) <= 1u && *(int *)(v2 + 104) >= 3 )
  {
    v23 = 40;
    if ( *(_DWORD *)(v2 + 104) != 3 )
    {
      v23 = 8;
    }
    v29 = v23;
    IppScheduleWolWorkItem(0LL, v2, v23);
  }
  if ( (*(_BYTE *)(v2 + 56) & 0x20) != 0 && (v12 = (char *)(P + 3), *((_DWORD *)P + 6) == 2)
    || (v12 = (char *)(P + 3), v13 = (int *)(P + 3), !*((_DWORD *)P + 6)) && *(_DWORD *)(v2 + 104) == 2 )
  {
    IppScheduleWolWorkItem(0LL, v2, v29 | 0x10);
    v13 = (int *)v12;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( RoReferenceEx((volatile signed __int32 *)(v6 + 19536)) )
  {
    if ( *((_BYTE *)SpinLock + 45) )
    {
      v17 = *v13;
      HIDWORD(v37[3]) = 0;
      HIDWORD(v37[4]) = 0;
      HIDWORD(v37[7]) = 0;
      v37[0] = *SpinLock;
      LODWORD(v37[1]) = 10;
      v37[2] = &v38;
      HIDWORD(v37[1]) = v17;
      v38 = v35[2];
      memmove(&v39, **(const void ***)(v2 + 16), v28);
      v18 = 24;
      v19 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2;
      LODWORD(v37[4]) = 1;
      if ( v19 )
      {
        v18 = 16;
      }
      v37[5] = &EffectiveDadState;
      v20 = *((_DWORD *)P + 14);
      v37[6] = 0x400000004LL;
      LODWORD(v37[3]) = v18;
      LODWORD(v37[7]) = *(_DWORD *)v31;
      IppTraceAddressChangeNotificationEvent(v2, v20, 1, v17, EffectiveDadState);
      (*(void (__fastcall **)(_QWORD *))(SpinLock[1] + 8))(v37);
      v21 = 2;
    }
    else
    {
      v21 = 4;
    }
    IppTraceAddressChangeNotificationEvent(v2, *((_DWORD *)P + 14), v21, *v13, EffectiveDadState);
    IppDereferenceNsiClientContext(v6);
  }
  else
  {
    IppTraceAddressChangeNotificationEvent(v2, *((_DWORD *)P + 14), 5, *v13, EffectiveDadState);
  }
  SpinLock = (PKSPIN_LOCK)(v6 + 464);
  v14 = (_QWORD *)(v6 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v6 + 464), v26);
  v15 = *(_QWORD **)(v6 + 480);
  if ( (_QWORD *)*v14 != v14 )
  {
    do
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*(v15 - 2) + 72LL * *(unsigned __int16 *)(v15[3] + 4LL) + 556)) )
      {
        RtlReleaseReadLock((__int64)SpinLock, v26[0]);
        *(_QWORD *)&v32 = v15[2];
        v33 = EffectiveDadState | 0xFF00000000LL;
        *((_QWORD *)&v32 + 1) = v2;
        if ( v5 )
        {
          v24 = *(void (__fastcall **)(__int128 *))(v15[3] + 80LL);
          if ( v24 )
          {
            v24(&v32);
          }
        }
        if ( v3 )
        {
          v22 = *(void (__fastcall **)(__int128 *))(v15[3] + 72LL);
          if ( v22 )
          {
            v22(&v32);
          }
        }
        HIDWORD(v33) = *((_DWORD *)P + 6);
        v16 = *(void (__fastcall **)(__int128 *))(v15[3] + 88LL);
        if ( v16 )
        {
          v16(&v32);
        }
        RtlAcquireReadLock((volatile signed __int32 *)SpinLock, v26);
        IppDereferenceNlClient((PIO_WORKITEM *)v15 - 2);
      }
      v15 = (_QWORD *)*v15;
    }
    while ( v15 != v14 );
    v6 = v36;
  }
  RtlReleaseReadLock(v6 + 464, v26[0]);
  IppDereferenceLocalAddress(v2);
  ExFreePoolWithTag(P, 'gnpI');
}
