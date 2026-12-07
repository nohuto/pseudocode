/*
 * XREFs of ?PrivateEmitUpdateCommand@CCrossContainerGuestReadWriteSharedSectionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CCrossContainerGuestReadWriteSharedSectionMarshaler@DirectComposition@@EEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?CreateDwmHandle@CDCompMappedSharedSectionMarshaler@DirectComposition@@MEAAPEAXXZ
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CCrossContainerGuestReadWriteSharedSectionMarshaler::PrivateEmitUpdateCommand(
        DirectComposition::CCrossContainerGuestReadWriteSharedSectionMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  char *v6; // rbx
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x1CuLL, &v8) )
  {
    return 0;
  }
  v6 = (char *)v8;
  *(_DWORD *)v8 = 28;
  *(_OWORD *)(v6 + 4) = 0LL;
  *(_QWORD *)(v6 + 20) = 0LL;
  *((_DWORD *)v6 + 1) = 460;
  *((_DWORD *)v6 + 2) = *((_DWORD *)this + 8);
  *(_QWORD *)(v6 + 12) = DirectComposition::CDCompMappedSharedSectionMarshaler::CreateDwmHandle(
                           (PVOID *)this,
                           v3,
                           v4,
                           v5);
  *((_DWORD *)v6 + 5) = *((_DWORD *)this + 16);
  return 1;
}
