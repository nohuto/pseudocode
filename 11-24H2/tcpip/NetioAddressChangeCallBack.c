/*
 * XREFs of NetioAddressChangeCallBack @ 0x14006BFA0
 * Callers:
 *     <none>
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     ConvertInterfaceLuidToIndex @ 0x14006BF18 (ConvertInterfaceLuidToIndex.c)
 *     WPP_SF_qD @ 0x140135050 (WPP_SF_qD.c)
 *     WPP_SF_qDD_IPV4_ @ 0x1401AB4E8 (WPP_SF_qDD_IPV4_.c)
 *     WPP_SF_qDD_IPV6_ @ 0x1401AB560 (WPP_SF_qDD_IPV6_.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall NetioAddressChangeCallBack(unsigned __int16 *a1, __int64 *a2, __int64 a3, unsigned int a4)
{
  _QWORD *v7; // r12
  int v8; // r8d
  __int64 v9; // rdi
  int v10; // edx
  __int16 v11; // r15
  ULONG *v12; // rdx
  int v13; // edx
  _QWORD v15[10]; // [rsp+40h] [rbp-39h] BYREF

  v7 = 0LL;
  memset(v15, 0, 0x4CuLL);
  if ( *((_DWORD *)a2 + 2) )
  {
    v9 = *a2;
    v7 = v15;
    v10 = *((_DWORD *)a1 + 1);
    v11 = *a1;
    if ( v10 )
    {
      v13 = v10 - 1;
      if ( !v13 )
      {
        v12 = (ULONG *)&v15[3] + 1;
        goto LABEL_5;
      }
      if ( v13 != 1 )
      {
LABEL_6:
        if ( *a1 == 2 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
          {
            WPP_SF_qDD_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v13, v8, *((_QWORD *)a1 + 1), a4, v15[5], v9 + 8);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
        {
          WPP_SF_qDD_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), v13, v8, *((_QWORD *)a1 + 1), a4, v15[5], v9 + 8);
        }
        return (*((__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v7, a4);
      }
    }
    else
    {
      memset(v15, 0, sizeof(v15));
    }
    v12 = (ULONG *)&v15[5];
LABEL_5:
    v15[4] = *(_QWORD *)v9;
    ConvertInterfaceLuidToIndex((const NET_LUID *)v9, v12);
    INETADDR_SETSOCKADDR(v11, (__int64)v15, (__int128 *)(v9 + 8), scopeid_unspecified.Value, 0);
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_1c06ae2185e53d7f5663fa4265712b54_Traceguids,
      *((_QWORD *)a1 + 1),
      *a1);
  }
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v7, a4);
}
