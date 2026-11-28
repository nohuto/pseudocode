/*
 * XREFs of IpsLbFindAndPopulateLoopbackIfInfo @ 0x1401B3254
 * Callers:
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401B34B4 (IpsLbHandleInitialInterfaceNotification.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     InternalGetIfEntry2Ex @ 0x1401AA568 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1401AA758 (InternalGetIpInterfaceTable.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IpsLbFindAndPopulateLoopbackIfInfo(unsigned __int16 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  int IpInterfaceTable; // eax
  struct _KSPIN_LOCK_QUEUE *volatile Next; // rbx
  unsigned int i; // esi
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  KIRQL v11[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+80h] [rbp-88h]
  _QWORD v15[170]; // [rsp+88h] [rbp-80h] BYREF

  v11[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v14 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_14022ECA8, v11);
  v2 = 0;
  if ( !DWORD1(xmmword_14022ECD8) )
    v2 = -1073741275;
  RtlReleaseReadLock((__int64)&qword_14022ECA8, v11[0]);
  if ( v2 < 0 )
  {
    LODWORD(v12) = 1;
    NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID);
    IpInterfaceTable = InternalGetIpInterfaceTable(v3, a1, &LockHandle);
    Next = LockHandle.LockQueue.Next;
    v2 = IpInterfaceTable;
    if ( IpInterfaceTable >= 0 )
    {
      v2 = -1073741275;
      for ( i = 0; i < LODWORD(Next->Next); ++i )
      {
        v7 = 168LL * i;
        memset(&v15[1], 0, 0x540uLL);
        v15[0] = *(struct _KSPIN_LOCK_QUEUE *volatile *)((char *)&Next[1].Next + v7);
        if ( (int)InternalGetIfEntry2Ex(v9, v8, (__int64)v15) >= 0 && LODWORD(v15[141]) == 24 && LODWORD(v15[142]) == 17 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids,
              *(_DWORD *)((char *)&Next[1].Lock + v7));
          }
          v2 = 0;
          RtlAcquireWriteLock((__int64)&qword_14022ECA8, (struct _KLOCK_QUEUE_HANDLE *)&LockHandle.LockQueue.Lock);
          LODWORD(xmmword_14022ECD8) = 1;
          *((_QWORD *)&xmmword_14022ECD8 + 1) = *(struct _KSPIN_LOCK_QUEUE *volatile *)((char *)&Next[1].Next + v7);
          DWORD1(xmmword_14022ECD8) = *(_DWORD *)((char *)&Next[1].Lock + v7);
          KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
          break;
        }
      }
    }
    if ( Next )
      ExFreePoolWithTag(Next, 0x70614C4Eu);
  }
  LODWORD(v12) = 0;
  NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID);
  return (unsigned int)v2;
}
