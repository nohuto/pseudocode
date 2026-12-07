/*
 * XREFs of ?EmitUpdateCommands@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CCrossContainerHostReadOnlySharedSectionMarshaler::EmitUpdateCommands(
        DirectComposition::CCrossContainerHostReadOnlySharedSectionMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  __int64 v3; // rdx
  char *v4; // rbx
  void *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x1CuLL, &v6) )
  {
    return 0;
  }
  v4 = (char *)v6;
  *(_DWORD *)v6 = 28;
  *(_OWORD *)(v4 + 4) = 0LL;
  *(_QWORD *)(v4 + 20) = 0LL;
  *((_DWORD *)v4 + 1) = 471;
  *((_DWORD *)v4 + 2) = *((_DWORD *)this + 8);
  *(_QWORD *)(v4 + 12) = DirectComposition::CCrossContainerHostReadOnlySharedSectionMarshaler::CreateDwmHandle(this, v3);
  *((_DWORD *)v4 + 5) = *((_DWORD *)this + 16);
  return 1;
}
