/*
 * XREFs of MiEnableImageDirectMap
 * Callers:
 *     MiCreateImageFileMap
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiAllocateEntireImageFileExtents
 *     MiDeleteFileExtentList
 *     MiInitializeImageExtents
 *     MiReleaseSpinLockExclusive
 *     ObFastReplaceObject
 */

__int64 __fastcall MiEnableImageDirectMap(
        struct _FILE_OBJECT *a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        int a6,
        int a7)
{
  unsigned __int64 v8; // r15
  KIRQL v11; // r8
  _DWORD *DataSectionObject; // rdx
  int v13; // esi
  __int64 result; // rax
  __int64 v15; // rax
  unsigned int *v16; // [rsp+48h] [rbp+10h] BYREF

  v8 = *(_QWORD *)(a2 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( !a7 && (MiFlags & 0x1000) == 0 )
  {
    if ( a5 )
    {
      if ( (*(_DWORD *)(a3 + 8) & 0xFFF) == 0 )
      {
        v11 = ExAcquireSpinLockExclusive(&dword_140E2CD80);
        DataSectionObject = a1->SectionObjectPointer->DataSectionObject;
        if ( !DataSectionObject || (DataSectionObject[14] & 3) == 0 && (*((_BYTE *)DataSectionObject + 62) & 0xC) != 4 )
        {
          *(_BYTE *)(a2 + 62) = *(_BYTE *)(a2 + 62) & 0xF3 | 4;
        }
        MiReleaseSpinLockExclusive(&dword_140E2CD80, v11);
      }
    }
    else
    {
      *(_BYTE *)(a2 + 62) = *(_BYTE *)(a2 + 62) & 0xF3 | 4;
    }
  }
  if ( a6 )
  {
    *(_DWORD *)(v8 + 56) |= 0x1000u;
  }
  if ( (*(_BYTE *)(a2 + 62) & 0xC) == 4 )
  {
    *(_QWORD *)(a2 + 64) = a1;
    v13 = MiInitializeImageExtents(a2);
    ObFastReplaceObject((volatile __int64 *)(a2 + 64), 0LL);
    if ( v13 >= 0 )
    {
      MiDeleteFileExtentList(a4);
      return (unsigned int)v13;
    }
    if ( v13 != -1073741800 )
    {
      return (unsigned int)v13;
    }
    *(_BYTE *)(a2 + 62) &= 0xF3u;
  }
  if ( a6 )
  {
    v15 = *(_QWORD *)a2;
    v16 = 0LL;
    result = MiAllocateEntireImageFileExtents(a1, (unsigned int)(*(_DWORD *)(v15 + 8) << 12), a4, &v16);
    if ( (int)result < 0 )
    {
      return result;
    }
    a4 = v16;
  }
  *(_QWORD *)(v8 + 48) = a4;
  *(_BYTE *)(a2 + 62) = *(_BYTE *)(a2 + 62) & 0xF3 | 8;
  return 0LL;
}
