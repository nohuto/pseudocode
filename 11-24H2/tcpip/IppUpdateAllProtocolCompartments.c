/*
 * XREFs of IppUpdateAllProtocolCompartments @ 0x14017EE94
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x140176558 (IppUpdateGlobalRwParameters.c)
 *     Ipv6SetAllSlaacSecretKeyParameters @ 0x140197EF0 (Ipv6SetAllSlaacSecretKeyParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppUpdateCompartment @ 0x14012CB20 (IppUpdateCompartment.c)
 */

void __fastcall IppUpdateAllProtocolCompartments(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        int a11)
{
  __int64 v11; // rbp
  unsigned int v12; // esi
  _QWORD **v13; // rbx
  _QWORD *v14; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-68h] BYREF
  unsigned int i; // [rsp+108h] [rbp+30h]

  v11 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock(a1 + 19880, &LockHandle);
  v12 = 0;
  for ( i = 0; v12 < *(_DWORD *)(v11 + 19868); i = v12 )
  {
    v13 = (_QWORD **)(*(_QWORD *)(v11 + 19872) + 16LL * v12);
    v14 = *v13;
    if ( *v13 != v13 )
    {
      do
      {
        if ( (v14[2] & 0x40) != 0 )
          IppUpdateCompartment((__int64)(v14 - 6), a2, a3, a4, a5, 0, 255, 255, a8, a9, 255, a10, a11);
        v14 = (_QWORD *)*v14;
      }
      while ( v14 != v13 );
      v12 = i;
      v11 = a1;
    }
    ++v12;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
