/*
 * XREFs of NvmeAdapterRestart
 * Callers:
 *     NvmeAdapterPowerUpDeviceCompletionLastStep
 *     NvmeAdapterStartDevice
 * Callees:
 *     NvmeControllerRestart
 */

void __fastcall NvmeAdapterRestart(__int64 a1)
{
  _ERESOURCE *v2; // rsi
  _QWORD *v3; // rdi
  _QWORD *i; // rbx

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0 )
  {
    NvmeControllerRestart(*(_QWORD *)(a1 + 1136));
  }
  else if ( (*(_BYTE *)(a1 + 416) & 0x40) != 0 )
  {
    KeEnterCriticalRegion();
    v2 = (_ERESOURCE *)(a1 + 1176);
    ExAcquireResourceSharedLite((PERESOURCE)(a1 + 1176), 1u);
    v3 = (_QWORD *)(a1 + 1288);
    for ( i = *(_QWORD **)(a1 + 1288); i != v3; i = (_QWORD *)*i )
    {
      if ( *((_DWORD *)i + 216) == 2 )
      {
        NvmeControllerRestart((__int64)(i - 14));
      }
    }
    ExReleaseResourceLite(v2);
    KeLeaveCriticalRegion();
  }
}
