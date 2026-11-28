/*
 * XREFs of InetSetPathBHConfirmationAf @ 0x1400AC16C
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1400AA7E0 (TcpNotifyTcbDelay.c)
 *     TcpCheckBHMode @ 0x1400E64FC (TcpCheckBHMode.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     IpNlpSetPathInfo @ 0x1400AC430 (IpNlpSetPathInfo.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall InetSetPathBHConfirmationAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(_QWORD *); // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-98h] BYREF
  int v10; // [rsp+30h] [rbp-88h]
  _BYTE v11[84]; // [rsp+34h] [rbp-84h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids, a2);
  }
  v6 = *(_QWORD *)(a1 + 48);
  v9[0] = a2;
  v9[1] = a3;
  v10 = 8;
  v7 = *(__int64 (__fastcall **)(_QWORD *))(v6 + 88);
  if ( (char *)v7 == (char *)IpNlpSetPathInfo )
    return IpNlpSetPathInfo(v9);
  else
    return v7(v9);
}
