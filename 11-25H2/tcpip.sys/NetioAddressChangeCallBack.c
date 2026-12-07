/*
 * XREFs of NetioAddressChangeCallBack
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ConvertInterfaceLuidToIndex
 *     INETADDR_SETSOCKADDR
 *     memset
 *     WPP_SF_qD
 *     WPP_SF_qDD_IPV4_
 *     WPP_SF_qDD_IPV6_
 */

__int64 __fastcall NetioAddressChangeCallBack(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  sockaddr *v7; // r12
  __int64 v8; // r8
  const NET_LUID *v9; // rdi
  int v10; // edx
  ADDRESS_FAMILY v11; // r15
  CHAR *v12; // rdx
  __int64 v13; // rdx
  __int64 port; // [rsp+20h] [rbp-59h]
  __int64 v16; // [rsp+28h] [rbp-51h]
  sockaddr a[5]; // [rsp+40h] [rbp-39h] BYREF

  v7 = 0LL;
  memset(a, 0, 0x4CuLL);
  if ( *(_DWORD *)(a2 + 8) )
  {
    v9 = *(const NET_LUID **)a2;
    v7 = a;
    v10 = *((_DWORD *)a1 + 1);
    v11 = *a1;
    if ( v10 )
    {
      v13 = (unsigned int)(v10 - 1);
      if ( !(_DWORD)v13 )
      {
        v12 = &a[1].sa_data[10];
        goto LABEL_5;
      }
      if ( (_DWORD)v13 != 1 )
      {
LABEL_6:
        if ( *a1 == 2 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
          {
            LODWORD(v16) = *(_DWORD *)&a[2].sa_data[6];
            LODWORD(port) = a4;
            WPP_SF_qDD_IPV4_(WPP_GLOBAL_Control->Logger, v13, v8, *((_QWORD *)a1 + 1), port, v16, (__int64)&v9[1]);
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && WPP_GLOBAL_Control->Level >= 4u
               && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
        {
          LODWORD(v16) = *(_DWORD *)&a[2].sa_data[6];
          LODWORD(port) = a4;
          WPP_SF_qDD_IPV6_(WPP_GLOBAL_Control->Logger, v13, v8, *((_QWORD *)a1 + 1), port, v16, (__int64)&v9[1]);
        }
        return (*((__int64 (__fastcall **)(_QWORD, sockaddr *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v7, a4);
      }
    }
    else
    {
      memset(a, 0, sizeof(a));
    }
    v12 = &a[2].sa_data[6];
LABEL_5:
    *(NET_LUID *)&a[2].sa_family = (NET_LUID)v9->Value;
    ConvertInterfaceLuidToIndex(v9, (PNET_IFINDEX)v12);
    INETADDR_SETSOCKADDR(v11, a, &v9[1], scopeid_unspecified, 0);
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
  {
    WPP_SF_qD(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_1c06ae2185e53d7f5663fa4265712b54_Traceguids,
      *((_QWORD *)a1 + 1),
      *a1);
  }
  return (*((__int64 (__fastcall **)(_QWORD, sockaddr *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v7, a4);
}
