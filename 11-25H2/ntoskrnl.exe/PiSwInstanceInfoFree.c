/*
 * XREFs of PiSwInstanceInfoFree
 * Callers:
 *     PiSwDeviceFree
 *     PiSwInstanceInfoInit
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PiSwInstanceInfoFree(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'WpnP');
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'WpnP');
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
