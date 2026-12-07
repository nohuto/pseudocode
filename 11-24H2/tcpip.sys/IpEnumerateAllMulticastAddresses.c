/*
 * XREFs of IpEnumerateAllMulticastAddresses
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppEnumerateInterfaceAddresses
 *     IppGetNextInterface
 *     IppGetNextInterfaceForThread
 *     IppGetThreadCompartmentInfo
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(_DWORD *a1)
{
  int v1; // esi
  int v3; // eax
  __int64 v4; // rbp
  int v5; // r14d
  __int64 *v6; // r8
  _QWORD *NextInterface; // rax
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
    IppGetThreadCompartmentInfo(v4, (__int64)&v12);
    if ( (_QWORD)v12 == 0x1FFFFFFFFLL )
    {
      NextInterface = IppGetNextInterface(v4, 0LL);
      goto LABEL_5;
    }
    v6 = 0LL;
LABEL_10:
    NextInterface = IppGetNextInterfaceForThread(v4, (__int64)&v12, v6);
LABEL_5:
    while ( 1 )
    {
      v8 = NextInterface;
      if ( !NextInterface )
      {
        break;
      }
      v11 = NextInterface[2];
      if ( v5 )
      {
        v1 = IppEnumerateInterfaceAddresses((__int64)NextInterface, (__int64)(NextInterface + 83), 3, (__int64)a1, &v10);
        IppDereferenceInterface(v8);
        if ( v1 < 0 )
        {
          break;
        }
      }
      else
      {
        if ( v10 + *((_DWORD *)NextInterface + 170) < v10 )
        {
          v10 = -1;
          IppDereferenceInterface(NextInterface);
          v1 = -1073741675;
          break;
        }
        v10 += *((_DWORD *)NextInterface + 170);
        IppDereferenceInterface(NextInterface);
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
