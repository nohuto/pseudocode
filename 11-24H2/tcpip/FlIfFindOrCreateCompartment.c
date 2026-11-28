/*
 * XREFs of FlIfFindOrCreateCompartment @ 0x14019D9CC
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1400FE99C (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x14004EB3C (FlpAllocateMemory.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall FlIfFindOrCreateCompartment(
        __int128 *a1,
        const void *a2,
        unsigned __int16 a3,
        _DWORD *a4,
        _OWORD *a5)
{
  size_t v6; // rdi
  __int64 Memory; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // edi
  size_t v13; // r8
  __int128 v14; // xmm0
  __int128 v15; // xmm0

  v6 = a3;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  Memory = FlpAllocateMemory(1640LL);
  v11 = Memory;
  if ( Memory )
  {
    *(_DWORD *)Memory = 106169005;
    v13 = 514LL;
    v14 = *a1;
    *(_WORD *)(Memory + 1096) = v6;
    *(_OWORD *)(Memory + 1080) = v14;
    if ( (unsigned __int16)v6 <= 0x202u )
      v13 = v6;
    memmove((void *)(Memory + 1098), a2, v13);
    *(_DWORD *)(v11 + 1612) = 2;
    *(_DWORD *)(v11 + 1616) = 1;
    v12 = NsiSetAllParameters(1LL, 2LL, &NPI_MS_NDIS_MODULEID);
    if ( v12 >= 0 )
    {
      v15 = *(_OWORD *)(v11 + 16);
      *a4 = 0;
      *a5 = v15;
    }
  }
  else
  {
    v12 = -1073741670;
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v10,
        L"compartment rw (FLNG)");
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  if ( v11 )
    ExFreePoolWithTag((PVOID)v11, 0);
  return (unsigned int)v12;
}
