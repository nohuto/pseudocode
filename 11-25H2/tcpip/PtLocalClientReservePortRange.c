/*
 * XREFs of PtLocalClientReservePortRange @ 0x1400BED80
 * Callers:
 *     PtClientReservePortRange @ 0x1400BEC10 (PtClientReservePortRange.c)
 * Callees:
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PtLocalClientReservePortRange(__int64 a1, _QWORD *a2, _WORD *a3)
{
  unsigned int v5; // ebx

  *a2 = 0LL;
  *a3 = 0;
  if ( ExAcquireRundownProtection(&RunRef) )
  {
    v5 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, __int64, _QWORD *))ProviderDispatch)(
           NmrBindingHandle,
           *(unsigned int *)(a1 + 8),
           *(unsigned int *)(a1 + 4),
           a1,
           a2);
    ExReleaseRundownProtection(&RunRef);
    return v5;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids);
    return 3221225635LL;
  }
}
