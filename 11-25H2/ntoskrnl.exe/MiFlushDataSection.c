/*
 * XREFs of MiFlushDataSection
 * Callers:
 *     MiCreateImageFileMap
 * Callees:
 *     CcFlushCachePriv
 *     MiLockSectionControlArea
 *     MiReleaseSpinLockExclusive
 *     MmFlushSection
 */

__int64 __fastcall MiFlushDataSection(PFILE_OBJECT a1, _DWORD *a2)
{
  SECTION_OBJECT_POINTERS *SectionObjectPointer; // rcx
  __int64 result; // rax
  int v6; // ebx
  PSECTION_OBJECT_POINTERS v7; // rcx
  struct _IO_STATUS_BLOCK v8; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v9; // [rsp+60h] [rbp+8h] BYREF

  *a2 = 0;
  v9 = 0;
  SectionObjectPointer = a1->SectionObjectPointer;
  v8 = 0LL;
  result = MiLockSectionControlArea(SectionObjectPointer, 1, &v9);
  if ( result )
  {
    if ( *(_DWORD *)(result + 92) || *(_QWORD *)(result + 112) > 1uLL )
    {
      *a2 = 1;
    }
    v6 = *(_DWORD *)(result + 88);
    MiReleaseSpinLockExclusive((_DWORD *)(result + 72), v9);
    v7 = a1->SectionObjectPointer;
    if ( v6 )
    {
      CcFlushCachePriv(v7, (__int64)&CcFlushForImageSection, 0, 0LL, 0, (__int128 *)&v8.0, 0LL);
      return (unsigned int)v8.Status;
    }
    else
    {
      return MmFlushSection((__int64 *)v7, 0LL, 0LL, 0LL, &v8, 1);
    }
  }
  return result;
}
