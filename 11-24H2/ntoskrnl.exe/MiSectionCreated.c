/*
 * XREFs of MiSectionCreated
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     MiInitializeNewImageSectionProtos
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiSectionCreated(_DWORD *a1, struct _FILE_OBJECT *a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // r14
  int v9; // ebp
  KIRQL v10; // r13
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rdi
  PVOID ImageSectionObject; // rdi
  PSECTION_OBJECT_POINTERS v13; // rsi
  char v14; // dl
  _DWORD *v16; // rcx

  v8 = 0LL;
  v9 = 0;
  v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a3 + 72));
  if ( ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0 )
  {
    *(_DWORD *)(a3 + 56) |= 0x200u;
  }
  SectionObjectPointer = a2->SectionObjectPointer;
  if ( (*(_DWORD *)(a3 + 56) & 0x20) != 0 )
  {
    ImageSectionObject = SectionObjectPointer->ImageSectionObject;
    v9 = 1;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)ImageSectionObject + 18);
    *(_QWORD *)(a3 + 80) = *((_QWORD *)ImageSectionObject + 10);
  }
  else
  {
    ImageSectionObject = SectionObjectPointer->DataSectionObject;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)ImageSectionObject + 18);
    v8 = *((_QWORD *)ImageSectionObject + 10);
  }
  *(_QWORD *)(a3 + 64) = *((_QWORD *)ImageSectionObject + 8);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2CD80);
  v13 = a2->SectionObjectPointer;
  if ( v9 )
  {
    v13->ImageSectionObject = (PVOID)a3;
    v13 = 0LL;
  }
  else
  {
    v14 = *(_BYTE *)(a3 + 62);
    if ( (v14 & 0xC) != 0 && (*a1 & 0x8000) == 0 )
    {
      v16 = v13->ImageSectionObject;
      if ( v16 )
      {
        if ( (v16[14] & 3) != 0 || (*((_BYTE *)v16 + 62) & 0xC) == 4 )
        {
          *(_BYTE *)(a3 + 62) = v14 & 0xF3 | 8;
        }
      }
    }
    v13->DataSectionObject = (PVOID)a3;
    *(_DWORD *)(a3 + 56) &= ~2u;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CD80);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)ImageSectionObject + 18);
  MiReleaseSpinLockExclusive((_DWORD *)(a3 + 72), v10);
  if ( v9 )
  {
    MiInitializeNewImageSectionProtos(a3, a4);
  }
  else
  {
    KeAbPostRelease((ULONG_PTR)v13);
  }
  return v8;
}
