/*
 * XREFs of PciD3ColdSupportInterface_Constructor @ 0x14007DFE0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     memmove @ 0x140034540 (memmove.c)
 *     memset @ 0x140034840 (memset.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_Constructor(
        _QWORD *a1,
        __int64 a2,
        __int16 a3,
        unsigned __int16 a4,
        void *Src,
        char a6)
{
  unsigned __int16 v8; // di
  void (__fastcall *v10)(_QWORD); // rax
  void (__fastcall *v11)(_QWORD); // rax
  _QWORD v13[10]; // [rsp+20h] [rbp-50h] BYREF

  v8 = 72;
  memset(v13, 0, 0x48uLL);
  LOWORD(v13[0]) = 72;
  PciGetDriverProxyEndpoint(&v13[2], (__int64)PciD3ColdSupportInterface_Reference);
  PciGetDriverProxyEndpoint(&v13[3], (__int64)PciD3ColdSupportInterface_Dereference);
  PciGetDriverProxyEndpoint(&v13[4], (__int64)PciD3ColdSupportInterface_SetD3ColdSupport);
  PciGetDriverProxyEndpoint(&v13[5], (__int64)PciD3ColdSupportInterface_GetIdleWakeInfo);
  PciGetDriverProxyEndpoint(&v13[6], (__int64)PciD3ColdSupportInterface_GetD3ColdCapability);
  PciGetDriverProxyEndpoint(&v13[7], (__int64)PciD3ColdSupportInterface_GetD3ColdBusDriverSupport);
  PciGetDriverProxyEndpoint(&v13[8], (__int64)PciD3ColdSupportInterface_GetLastTransitionStatus);
  if ( a4 < 0x30u )
    return 3221225473LL;
  if ( a4 <= 0x48u )
    v8 = a4;
  if ( a6 )
  {
    v10 = (void (__fastcall *)(_QWORD))a1[198];
    if ( v10 )
      v10(a1[196]);
    memmove(a1 + 195, Src, v8);
    v11 = (void (__fastcall *)(_QWORD))a1[197];
    if ( v11 )
      v11(a1[196]);
  }
  WORD1(v13[0]) = a3;
  v13[1] = a1;
  memmove(Src, v13, v8);
  return 0LL;
}
