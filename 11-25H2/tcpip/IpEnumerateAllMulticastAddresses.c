/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x14004D5A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextInterfaceForThread @ 0x14004DA20 (IppGetNextInterfaceForThread.c)
 *     IppEnumerateInterfaceAddresses @ 0x14004DD30 (IppEnumerateInterfaceAddresses.c)
 *     IppGetThreadCompartmentInfo @ 0x14004E040 (IppGetThreadCompartmentInfo.c)
 *     IppGetNextInterface @ 0x14004E2F0 (IppGetNextInterface.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(_DWORD *a1)
{
  int v1; // esi
  int v3; // eax
  __int64 v4; // rbp
  int v5; // r14d
  __int64 *v6; // r8
  __int64 NextInterface; // rax
  void *v8; // rbx
  __int64 result; // rax
  unsigned int v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]

  v1 = 0;
  v10 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v3 = a1[8];
  if ( v3 == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v5 = a1[22];
    IppGetThreadCompartmentInfo(v4, &v12);
    if ( (_QWORD)v12 == 0x1FFFFFFFFLL )
    {
      NextInterface = IppGetNextInterface(v4, 0LL);
      goto LABEL_5;
    }
    v6 = 0LL;
LABEL_10:
    NextInterface = IppGetNextInterfaceForThread(v4, &v12, v6);
LABEL_5:
    while ( 1 )
    {
      v8 = (void *)NextInterface;
      if ( !NextInterface )
        break;
      v11 = *(_QWORD *)(NextInterface + 16);
      if ( v5 )
      {
        v1 = IppEnumerateInterfaceAddresses(NextInterface, (int)NextInterface + 664, 3, (_DWORD)a1, (__int64)&v10);
        IppDereferenceInterface(v8);
        if ( v1 < 0 )
          break;
      }
      else
      {
        if ( v10 + *(_DWORD *)(NextInterface + 680) < v10 )
        {
          v10 = -1;
          IppDereferenceInterface((PVOID)NextInterface);
          v1 = -1073741675;
          break;
        }
        v10 += *(_DWORD *)(NextInterface + 680);
        IppDereferenceInterface((PVOID)NextInterface);
      }
      if ( (_QWORD)v12 != 0x1FFFFFFFFLL )
      {
        v6 = &v11;
        goto LABEL_10;
      }
      NextInterface = IppGetNextInterface(v4, &v11);
    }
    result = (unsigned int)v1;
    a1[22] = v10;
  }
  else if ( v3 && v3 != 2 )
  {
    return 3221225485LL;
  }
  else
  {
    return 3221225474LL;
  }
  return result;
}
