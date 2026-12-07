/*
 * XREFs of MiObtainSectionForDriver
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocateTempLoaderEntry
 *     MiCreateSectionForDriver
 *     MiGetBaseLoaderPortion
 *     MiSectionControlArea
 *     MiUpdateDriverLoadInProgress
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     RtlEqualUnicodeString
 */

__int64 __fastcall MiObtainSectionForDriver(
        const UNICODE_STRING *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        int a4,
        __int64 *a5)
{
  unsigned int v5; // r15d
  __int64 v7; // rbx
  int SectionForDriver; // ebp
  _DWORD *TempLoaderEntry; // rdi
  unsigned __int64 v10; // r14
  __int64 *v11; // r12
  __int64 BaseLoaderPortion; // rbx
  __int64 v13; // rcx
  PVOID *i; // r8
  __int64 v15; // rcx
  __int64 *v17; // rsi
  BOOLEAN v18; // al
  __int64 v19; // r8
  PVOID v20; // rsi
  __int64 v21; // rax
  UNICODE_STRING v22; // xmm0
  __int64 v23; // rcx
  PVOID Object[9]; // [rsp+20h] [rbp-48h] BYREF
  const UNICODE_STRING *v25; // [rsp+70h] [rbp+8h]
  __int64 v27; // [rsp+80h] [rbp+18h]

  v27 = a3;
  v25 = a1;
  v5 = 0;
  Object[0] = 0LL;
  v7 = 0LL;
  SectionForDriver = 0;
  TempLoaderEntry = 0LL;
  v10 = 0LL;
  *a5 = 0LL;
LABEL_2:
  v11 = (__int64 *)&PsLoadedModuleList;
  while ( 1 )
  {
    if ( v5 < 2 )
    {
      v17 = (__int64 *)qword_140E2DA08;
      a3 = 0LL;
      v7 = 0LL;
      if ( v5 )
      {
        v11 = &qword_140E2DA08;
      }
      else
      {
        v17 = (__int64 *)PsLoadedModuleList;
      }
      if ( v17 != v11 )
      {
        while ( 1 )
        {
          v7 = (__int64)v17;
          v18 = RtlEqualUnicodeString(a1, (PCUNICODE_STRING)(v17 + 9), 1u);
          a3 = 0LL;
          if ( v18 )
          {
            break;
          }
          if ( (a4 & 0x40000000) == 0 || !v10 || (v23 = v17[14]) == 0 || v10 != MiSectionControlArea(v23) )
          {
            v17 = (__int64 *)*v17;
            a1 = v25;
            if ( v17 != v11 )
            {
              continue;
            }
          }
          if ( v17 == v11 )
          {
            a1 = v25;
            goto LABEL_41;
          }
          break;
        }
        if ( *(char *)(MiGetBaseLoaderPortion(v7, a2, a3) + 184) < 0 && (a4 & 0x40000000) == 0 )
        {
          SectionForDriver = -1073740608;
          v7 = v19;
        }
        else if ( (a4 & 8) != 0 && *(_QWORD *)(v7 + 136) != 1LL )
        {
          ++*(_WORD *)(v7 + 108);
        }
LABEL_30:
        if ( TempLoaderEntry )
        {
          ObDereferenceObjectDeferDeleteWithTag(*((PVOID *)TempLoaderEntry + 14), 'cSmM');
          ExFreePoolWithTag(TempLoaderEntry, 0);
        }
        goto LABEL_17;
      }
LABEL_41:
      ++v5;
      goto LABEL_2;
    }
    if ( v5 != 2 )
    {
      goto LABEL_30;
    }
    v5 = 0;
    if ( TempLoaderEntry )
    {
      BaseLoaderPortion = MiGetBaseLoaderPortion((__int64)TempLoaderEntry, a2, a3, 1LL);
      MiUpdateDriverLoadInProgress(v13, 0LL, 0, 0);
      if ( *(_QWORD *)((*(_QWORD *)(v10 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 32)
        && (*(_DWORD *)(v10 + 56) & 0x20000000) != 0
        && *(_QWORD *)(*(_QWORD *)v10 + 32LL) )
      {
        for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
        {
          v15 = (__int64)i[14];
          if ( v15 && v10 == MiSectionControlArea(v15) )
          {
            if ( i )
            {
              *(_DWORD *)(BaseLoaderPortion + 184) |= 4u;
            }
            break;
          }
        }
      }
      v7 = (__int64)TempLoaderEntry;
LABEL_17:
      *a5 = v7;
      return (unsigned int)SectionForDriver;
    }
    MmReleaseLoadLock(0LL);
    SectionForDriver = MiCreateSectionForDriver(a2, v27, a4, Object);
    if ( SectionForDriver < 0 )
    {
      goto LABEL_44;
    }
    v20 = Object[0];
    v10 = MiSectionControlArea((__int64)Object[0]);
    v21 = *(_QWORD *)(*(_QWORD *)v10 + 56LL);
    if ( *(__int16 *)(v21 + 46) < 0 && *(_DWORD *)(v21 + 32) == 1 )
    {
      ObDereferenceObjectDeferDeleteWithTag(v20, 'cSmM');
      SectionForDriver = -1073741800;
LABEL_44:
      MmAcquireLoadLock();
      return (unsigned int)SectionForDriver;
    }
    TempLoaderEntry = MiAllocateTempLoaderEntry();
    if ( !TempLoaderEntry )
    {
      break;
    }
    v22 = *v25;
    *((_QWORD *)TempLoaderEntry + 14) = v20;
    *(UNICODE_STRING *)(TempLoaderEntry + 18) = v22;
    MmAcquireLoadLock();
    a1 = v25;
  }
  ObDereferenceObjectDeferDeleteWithTag(v20, 'cSmM');
  MmAcquireLoadLock();
  return 3221225626LL;
}
