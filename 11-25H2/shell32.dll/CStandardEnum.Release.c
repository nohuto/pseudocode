/*
 * XREFs of ?Release@CStandardEnum@@UEAAKXZ
 * Callers:
 *     ??1CStandardEnum@@UEAA@XZ
 *     ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z
 * Callees:
 *     ??_ECStandardEnum@@UEAAPEAXI@Z
 */

__int64 __fastcall CStandardEnum::Release(CStandardEnum *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v2 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    CStandardEnum::`vector deleting destructor'(this, 1);
  }
  return v2;
}
