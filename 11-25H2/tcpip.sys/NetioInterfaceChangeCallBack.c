/*
 * XREFs of NetioInterfaceChangeCallBack
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ConvertInterfaceLuidToIndex
 *     memset
 *     WfpIpv4InterfaceChangeCallback
 *     WPP_SF_qD
 *     WPP_SF_qDDD
 */

void __fastcall NetioInterfaceChangeCallBack(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NET_LUID *v7; // rdi
  __int16 v8; // ax
  void (__fastcall *v9)(__int64, __int64, int); // rax
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-F8h]
  unsigned int v12; // [rsp+20h] [rbp-F8h]
  int Value; // [rsp+28h] [rbp-F0h]
  int Value_low; // [rsp+30h] [rbp-E8h]
  NET_LUID v15[22]; // [rsp+40h] [rbp-D8h] BYREF

  v7 = 0LL;
  memset(v15, 0, 0xA2uLL);
  if ( *(_DWORD *)(a2 + 8) )
  {
    v7 = v15;
    memset(v15, 0, 0xA8uLL);
    v8 = *a1;
    v15[1] = (NET_LUID)(*(NET_LUID **)a2)->Value;
    LOWORD(v15[0].Value) = v8;
    ConvertInterfaceLuidToIndex(&v15[1], (PNET_IFINDEX)&v15[2]);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
    {
      Value_low = LOWORD(v15[0].Value);
      Value = v15[2].Value;
      v12 = a4;
      WPP_SF_qDDD(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_0e930fd8052e3dbf59c11f8a274391f5_Traceguids,
        *((_QWORD *)a1 + 1),
        v12,
        Value,
        Value_low);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 4u
         && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
  {
    v11 = *a1;
    WPP_SF_qD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_0e930fd8052e3dbf59c11f8a274391f5_Traceguids,
      *((_QWORD *)a1 + 1),
      v11);
  }
  v9 = (void (__fastcall *)(__int64, __int64, int))*((_QWORD *)a1 + 1);
  v10 = *((_QWORD *)a1 + 2);
  if ( v9 == WfpIpv4InterfaceChangeCallback )
  {
    WfpIpv4InterfaceChangeCallback(v10, (__int64)v7, a4);
  }
  else
  {
    v9(v10, (__int64)v7, a4);
  }
}
