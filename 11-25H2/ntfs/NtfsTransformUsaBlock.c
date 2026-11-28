/*
 * XREFs of NtfsTransformUsaBlock @ 0x1402AB400
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     NtfsReservedMapBuffer @ 0x1400262DC (NtfsReservedMapBuffer.c)
 *     Feature_2693159227__private_IsEnabledDeviceUsageNoInline @ 0x140046B80 (Feature_2693159227__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

void __fastcall NtfsTransformUsaBlock(
        PMDL MemoryDescriptorList,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        unsigned int a6)
{
  __int64 v7; // r15
  char v9; // r14
  unsigned int v10; // ecx
  int v12; // r12d
  char *MappedSystemVa; // rbx
  char *v14; // rax
  unsigned __int16 *v15; // rbx
  ULONG v16; // r13d
  __int64 v17; // rdi
  bool v18; // di
  unsigned __int16 v19; // dx
  int v20; // eax
  __int64 v21; // rcx
  __int16 v22; // ax
  unsigned __int16 v23; // r9
  char *v24; // rdx
  _WORD *v25; // r8
  __int16 *v26; // rcx
  __int16 v27; // ax
  struct _MDL MemoryDescriptorLista; // [rsp+50h] [rbp-88h] BYREF

  v7 = *(_QWORD *)(a2 + 192);
  v9 = 0;
  v10 = a6;
  v12 = a5;
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    v14 = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
    v10 = a6;
    MappedSystemVa = v14;
  }
  if ( MappedSystemVa )
  {
    v15 = (unsigned __int16 *)&MappedSystemVa[v10];
  }
  else
  {
    MemoryDescriptorLista.Next = 0LL;
    MemoryDescriptorLista.StartVa = 0LL;
    *(_DWORD *)&MemoryDescriptorLista.Size = 64;
    *(_QWORD *)&MemoryDescriptorLista.ByteCount = 0x2000LL;
    v15 = (unsigned __int16 *)NtfsReservedMapBuffer(
                                v7 + 5384,
                                MemoryDescriptorList,
                                &MemoryDescriptorLista,
                                0,
                                *(_DWORD *)(v7 + 364));
    v9 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v16 = *(_DWORD *)(v7 + 360);
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    v16 = *(_DWORD *)(v7 + 4836);
  }
  else
  {
    v16 = *(_DWORD *)(a2 + 736);
  }
  v17 = v7 + 5384;
  if ( v9 )
  {
    MmUnmapReservedMapping(*(PVOID *)v17, 0x6266744Eu, &MemoryDescriptorLista);
    if ( (MemoryDescriptorLista.MdlFlags & 0x20) != 0 )
      MmUnmapLockedPages(MemoryDescriptorLista.MappedSystemVa, &MemoryDescriptorLista);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 5392));
    v9 = 0;
    v15 = 0LL;
  }
  do
  {
    if ( !v15 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 8));
      IoBuildPartialMdl(
        MemoryDescriptorList,
        &MemoryDescriptorLista,
        (char *)MemoryDescriptorList->StartVa + a5 + a6 + MemoryDescriptorList->ByteOffset - v12,
        v16);
      v15 = (unsigned __int16 *)MmMapLockedPagesWithReservedMapping(
                                  *(PVOID *)v17,
                                  0x6266744Eu,
                                  &MemoryDescriptorLista,
                                  MmCached);
      v9 = 1;
    }
    memmove(a4, v15, v16);
    v18 = 1;
    if ( (unsigned int)Feature_2693159227__private_IsEnabledDeviceUsageNoInline() )
    {
      v19 = v16 >> 9;
      v18 = v15[2] + 2 * (unsigned __int64)v19 + 2 <= v16;
    }
    else
    {
      v19 = v16 >> 9;
    }
    v20 = *(_DWORD *)v15;
    if ( *(_DWORD *)v15 != BaadSignature && v20 != HoleSignature && v20 != -1 )
    {
      v21 = v15[2];
      if ( (v21 & 1) == 0 && (unsigned __int16)(v21 - 8) <= 0x1F7u && v18 )
      {
        v22 = *(_WORD *)&a4[v21];
        v23 = v19;
        v24 = &a4[v21];
        do
        {
          do
          {
            *(_WORD *)v24 = v22 + 1;
            ++*(unsigned __int16 *)((char *)v15 + v15[2]);
            v22 = *(_WORD *)v24;
          }
          while ( !*(_WORD *)v24 );
        }
        while ( v22 == -1 );
        v25 = v24 + 2;
        v26 = (__int16 *)(a4 + 510);
        do
        {
          v27 = *v26;
          v26 += 256;
          *v25++ = v27;
          *(v26 - 256) = *(_WORD *)v24;
          --v23;
        }
        while ( v23 );
      }
    }
    if ( v9 )
    {
      MmUnmapReservedMapping(*(PVOID *)(v7 + 5384), 0x6266744Eu, &MemoryDescriptorLista);
      if ( (MemoryDescriptorLista.MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(MemoryDescriptorLista.MappedSystemVa, &MemoryDescriptorLista);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 5392));
      v15 = 0LL;
      v9 = 0;
    }
    else
    {
      v15 = (unsigned __int16 *)((char *)v15 + v16);
    }
    a4 += v16;
    v17 = v7 + 5384;
    v12 -= v16;
  }
  while ( v12 );
}
