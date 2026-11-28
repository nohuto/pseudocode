/*
 * XREFs of UQoSAttachClient @ 0x140170200
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     EQoSDereferencePolicyOwner @ 0x1401332D8 (EQoSDereferencePolicyOwner.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     EQoSCreatePolicyOwner @ 0x14016D14C (EQoSCreatePolicyOwner.c)
 *     EQoSLookupPolicyOwner @ 0x14016D844 (EQoSLookupPolicyOwner.c)
 *     WPP_SF_Zd @ 0x140172054 (WPP_SF_Zd.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall UQoSAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        _QWORD *a7)
{
  __int64 *v7; // r12
  unsigned __int16 *v8; // rdx
  _QWORD *v11; // r15
  int v12; // r8d
  int v13; // ebx
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // edi
  volatile signed __int32 *v17; // rsi
  int v18; // eax
  __int64 result; // rax
  void *Pool2; // rax
  __int64 v21; // rdi
  __int64 *v22; // rax
  _QWORD *v23; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF

  v7 = a6;
  v8 = *(unsigned __int16 **)(a3 + 32);
  DestinationString = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a6 || (v11 = a7) == 0LL || !v8 || v8 == (unsigned __int16 *)-4LL )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 10;
    goto LABEL_46;
  }
  v12 = *v8;
  if ( (_WORD)v12 == 1 )
  {
    if ( v8[1] == 38 )
    {
      v13 = 0x80000000;
      goto LABEL_12;
    }
LABEL_38:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
        v12,
        v8[1]);
    }
    return 3221225485LL;
  }
  if ( v12 != 2 || v8[1] != 44 )
    goto LABEL_38;
  v13 = 0x80000000;
  if ( *((_DWORD *)v8 + 10) )
    v13 = *((_DWORD *)v8 + 10);
LABEL_12:
  RtlInitUnicodeString(&DestinationString, (PCWSTR)v8 + 2);
  if ( (unsigned __int16)(DestinationString.Length - 1) > 0x1Fu )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 12;
    goto LABEL_46;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 16) + 4LL) != 1 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 13;
LABEL_46:
    WPP_SF_(*((_QWORD *)v14 + 3), v15, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
    return 3221225485LL;
  }
  v16 = 0;
  RtlAcquireWriteLock((__int64)&EQoSPolicyOwnerCacheListLock, &LockHandle);
  a6 = (__int64 *)EQoSLookupPolicyOwner((_DWORD *)(*(_QWORD *)(a3 + 16) + 8LL));
  v17 = (volatile signed __int32 *)a6;
  if ( !a6 )
  {
    v18 = EQoSCreatePolicyOwner(
            (__int128 *)(*(_QWORD *)(a3 + 16) + 8LL),
            (const void **)&DestinationString,
            v13,
            (__int64 *)&a6);
    v17 = (volatile signed __int32 *)a6;
    v16 = v18;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v16 >= 0 )
  {
    Pool2 = (void *)ExAllocatePool2(64LL, 88LL, 1851085125LL);
    v21 = (__int64)Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 0x58uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)(v21 + 16));
      *(_DWORD *)(v21 + 24) = 0;
      *(_QWORD *)(v21 + 72) = a5;
      *(_QWORD *)(v21 + 80) = a1;
      *(_DWORD *)(v21 + 32) = 1;
      *(_QWORD *)(v21 + 64) = a4;
      *(_QWORD *)(v21 + 56) = v17;
      RtlAcquireWriteLock((__int64)&qword_14022D8C0, &LockHandle);
      v22 = (__int64 *)qword_14022D8D8;
      if ( *(__int64 **)qword_14022D8D8 != &qword_14022D8D0 )
        __fastfail(3u);
      *(_QWORD *)v21 = &qword_14022D8D0;
      *(_QWORD *)(v21 + 8) = v22;
      *v22 = v21;
      qword_14022D8D8 = v21;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v23 = *(_QWORD **)(v21 + 72);
      if ( v23 && *v23 )
        _InterlockedIncrement(&UQoSClientsToNotifyForPolicyChange);
      *v11 = &off_1401DDE40;
      result = 0LL;
      *v7 = v21;
    }
    else
    {
      EQoSDereferencePolicyOwner(v17);
      return 3221225626LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Zd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        (unsigned int)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
        (unsigned int)&DestinationString,
        v16);
    }
    return (unsigned int)v16;
  }
  return result;
}
