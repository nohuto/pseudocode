/*
 * XREFs of IppGetInterfaceList @ 0x140108014
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFillInterfaceInfo @ 0x1401080C4 (IppFillInterfaceInfo.c)
 */

__int64 __fastcall IppGetInterfaceList(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // r15
  int v5; // ebx
  int v6; // ebp
  volatile signed __int32 **v8; // r14
  volatile signed __int32 *v10; // rdi
  int v11; // eax
  int v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  KIRQL v15; // [rsp+70h] [rbp+18h] BYREF

  v4 = a1 + 152;
  v14 = a2;
  v5 = a3;
  v6 = 0;
  v13 = a3;
  v15 = 0;
  v8 = (volatile signed __int32 **)(a1 + 168);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 152), &v15);
  v10 = *v8;
  if ( *v8 != (volatile signed __int32 *)v8 )
  {
    do
    {
      RtlAcquireReadLockAtDpcLevel(v10 + 50);
      v11 = IppFillInterfaceInfo(v10 - 44, &v14, &v13);
      _InterlockedDecrement(v10 + 52);
      v6 = v11;
      if ( v11 < 0 )
        break;
      v10 = *(volatile signed __int32 **)v10;
    }
    while ( v10 != (volatile signed __int32 *)v8 );
    v5 = v13;
  }
  RtlReleaseReadLock(v4, v15);
  if ( v6 >= 0 )
    *a4 = a3 - v5;
  return (unsigned int)v6;
}
