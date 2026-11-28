/*
 * XREFs of NetioInterfaceChangeCallBack @ 0x14006BC70
 * Callers:
 *     <none>
 * Callees:
 *     WfpIpv4InterfaceChangeCallback @ 0x14006BE00 (WfpIpv4InterfaceChangeCallback.c)
 *     ConvertInterfaceLuidToIndex @ 0x14006BF58 (ConvertInterfaceLuidToIndex.c)
 *     WPP_SF_qDDD @ 0x140134A88 (WPP_SF_qDDD.c)
 *     WPP_SF_qD @ 0x1401351E0 (WPP_SF_qD.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall NetioInterfaceChangeCallBack(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NET_LUID *v7; // rdi
  __int16 v8; // ax
  __int64 (__fastcall *v9)(__int64, NET_LUID *, _QWORD); // rax
  __int64 v10; // rcx
  NET_LUID v12[22]; // [rsp+40h] [rbp-D8h] BYREF

  v7 = 0LL;
  memset(v12, 0, 0xA2uLL);
  if ( *(_DWORD *)(a2 + 8) )
  {
    v7 = v12;
    memset(v12, 0, 0xA8uLL);
    v8 = *a1;
    v12[1] = (NET_LUID)(*(NET_LUID **)a2)->Value;
    LOWORD(v12[0].Value) = v8;
    ConvertInterfaceLuidToIndex(&v12[1], (PNET_IFINDEX)&v12[2]);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_0e930fd8052e3dbf59c11f8a274391f5_Traceguids,
        *((_QWORD *)a1 + 1),
        a4,
        v12[2].Value,
        LOWORD(v12[0].Value));
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      &WPP_0e930fd8052e3dbf59c11f8a274391f5_Traceguids,
      *((_QWORD *)a1 + 1),
      *a1);
  }
  v9 = (__int64 (__fastcall *)(__int64, NET_LUID *, _QWORD))*((_QWORD *)a1 + 1);
  v10 = *((_QWORD *)a1 + 2);
  if ( (char *)v9 == (char *)WfpIpv4InterfaceChangeCallback )
    return WfpIpv4InterfaceChangeCallback(v10, v7, a4);
  else
    return v9(v10, v7, a4);
}
