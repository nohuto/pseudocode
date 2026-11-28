/*
 * XREFs of IpGetAllInterfaceHopParameters @ 0x14011D1C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     IppGetNextInterfaceForThread @ 0x14004DA20 (IppGetNextInterfaceForThread.c)
 *     IppGetThreadCompartmentInfo @ 0x14004E040 (IppGetThreadCompartmentInfo.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFindInterfaceForThread @ 0x1400D5BC0 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IpGetAllInterfaceHopParameters(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rbx
  int v4; // ecx
  int v5; // ecx
  void *NextInterfaceForThread; // rax
  void *v7; // rbx
  int v8; // eax
  _BYTE *v9; // rcx
  KIRQL v11[8]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h]

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v12 = 0LL;
  v13 = 0LL;
  v11[0] = 0;
  IppGetThreadCompartmentInfo(v3, (__int64)&v12);
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, (__int64)&v12, v1);
  }
  else
  {
    NextInterfaceForThread = (void *)IppFindInterfaceForThread(v3, (__int64)&v12, 1u, v1);
  }
  v7 = NextInterfaceForThread;
  v8 = *(_DWORD *)(a1 + 32);
  if ( !v7 )
    return v8 != 0 ? -2147483622 : -1073741275;
  if ( v8 )
    *v1 = *((_QWORD *)v7 + 2);
  RtlAcquireReadLock((volatile signed __int32 *)v7 + 94, v11);
  v9 = *(_BYTE **)(a1 + 56);
  if ( v9 )
  {
    *v9 = -*((_BYTE *)v7 + 451) & 0x1F;
    *((_BYTE *)v7 + 451) = 32;
  }
  RtlReleaseReadLock((__int64)v7 + 376, v11[0]);
  IppDereferenceInterface(v7);
  return 0LL;
}
