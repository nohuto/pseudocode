/*
 * XREFs of Interrupter_ReleaseHardware
 * Callers:
 *     Controller_WdfEvtDeviceReleaseHardware
 * Callees:
 *     Interrupter_ReleaseInterrupter
 */

void __fastcall Interrupter_ReleaseHardware(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rcx
  void *v4; // rcx

  if ( *(_QWORD *)(a1 + 32) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 92); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * i);
      if ( v3 )
      {
        Interrupter_ReleaseInterrupter(v3);
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 32), 'ICHX');
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v4 = *(void **)(a1 + 56);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'ICHX');
    *(_QWORD *)(a1 + 56) = 0LL;
  }
}
