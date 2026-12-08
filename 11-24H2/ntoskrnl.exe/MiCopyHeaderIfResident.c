/*
 * XREFs of MiCopyHeaderIfResident
 * Callers:
 *     MiCreateImageFileMap
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCopyPage
 *     MiIsPageOnBadList
 *     MiLockSectionControlArea
 *     MiReleaseSpinLockExclusive
 *     MiStandbyPageContentsIntact
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnlockProtoPoolPage
 *     MiUpdatePageAttributeStamp
 */

__int64 __fastcall MiCopyHeaderIfResident(PFILE_OBJECT a1, ULONG_PTR a2)
{
  SECTION_OBJECT_POINTERS *SectionObjectPointer; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 *v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  int v11; // esi
  ULONG_PTR v12; // rdx
  unsigned __int8 v13; // [rsp+50h] [rbp+30h] BYREF
  ULONG_PTR v14; // [rsp+60h] [rbp+40h] BYREF
  ULONG_PTR v15; // [rsp+68h] [rbp+48h] BYREF

  SectionObjectPointer = a1->SectionObjectPointer;
  v13 = 0;
  v4 = MiLockSectionControlArea(SectionObjectPointer, 1, &v13);
  v6 = v4;
  if ( !v4 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v4 + 56) & 3) != 0
    || (v8 = *(__int64 **)(v4 + 136)) == 0LL
    || (v14 = 0LL, v15 = 0LL, (int)MiTryLockProtoPoolPageAtDpc(v8, v5, (__int64 *)&v15, &v14) < 0) )
  {
    MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v13);
    return 0LL;
  }
  if ( (HIWORD(*(_DWORD *)(v14 + 32)) & 0xC0) != 0x40 || (*(_DWORD *)(v14 + 32) & 0x40000000) != 0 )
  {
    v9 = v14;
LABEL_22:
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 72));
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_17;
  }
  v9 = v14;
  if ( MiIsPageOnBadList(v14) || !(unsigned int)MiStandbyPageContentsIntact(v9) )
  {
    goto LABEL_22;
  }
  v10 = *v8;
  if ( (*v8 & 1) != 0 )
  {
    v11 = 0;
  }
  else
  {
    if ( qword_140E2DD00 )
    {
      if ( (v10 & 0x10) != 0 )
      {
        v10 &= ~0x10uLL;
      }
      else
      {
        v10 &= ~qword_140E2DD00;
      }
    }
    v11 = 1;
  }
  v12 = (v10 >> 12) & 0xFFFFFFFFFFLL;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(48 * a2 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 72));
    _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_17:
    MiUnlockProtoPoolPage(v15, v13);
    return 0LL;
  }
  MiCopyPage(a2, v12, 4u);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 72));
  if ( v11 )
  {
    MiUpdatePageAttributeStamp(v14);
  }
  _InterlockedAnd64((volatile signed __int64 *)(48 * a2 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v15, v13);
  return 1LL;
}
