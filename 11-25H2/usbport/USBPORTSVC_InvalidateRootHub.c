/*
 * XREFs of USBPORTSVC_InvalidateRootHub @ 0x180038F00
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1800138A8 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORTSVC_InvalidateRootHub(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edx
  _DWORD *v7; // rax
  __int64 v8; // r8
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 - 7168;
  v2 = *(_DWORD *)(a1 - 7168);
  v9 = 0LL;
  USBPORT_AssertSig(a1 - 7168, v2, 0x4F444648u);
  v3 = *(_QWORD *)(v1 + 16);
  v4 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1330538610;
  }
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), &v9);
  v6 = v9;
  if ( (unsigned int)v9 > 0x10 )
    v6 = 16;
  if ( *(_BYTE *)(v1 + 6004) && v6 )
  {
    v7 = (_DWORD *)(v1 + 6008);
    v8 = v6;
    do
    {
      *v7++ |= 0x10000u;
      --v8;
    }
    while ( v8 );
  }
  USBPORT_Ev_Rh_IntrEp_Invalidate(v3);
}
