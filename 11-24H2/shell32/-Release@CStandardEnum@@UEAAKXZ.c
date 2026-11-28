/*
 * XREFs of ?Release@CStandardEnum@@UEAAKXZ @ 0x18053C700
 * Callers:
 *     ??1CStandardEnum@@UEAA@XZ @ 0x18053C33C (--1CStandardEnum@@UEAA@XZ.c)
 *     ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x18053C400 (-Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z.c)
 * Callees:
 *     ??_ECStandardEnum@@UEAAPEAXI@Z @ 0x18053C3C0 (--_ECStandardEnum@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CStandardEnum::Release(CStandardEnum *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v2 = *((_DWORD *)this + 2);
  if ( v1 )
    CStandardEnum::`vector deleting destructor'(this, 1);
  return v2;
}
