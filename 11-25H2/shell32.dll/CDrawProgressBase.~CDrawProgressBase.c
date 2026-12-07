/*
 * XREFs of ??1CDrawProgressBase@@MEAA@XZ
 * Callers:
 *     ??1CDrawProgressBar@@UEAA@XZ
 *     ??_ECDrawProgressBase@@MEAAPEAXI@Z
 *     ??_GCDrawPercentFull@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CDrawProgressBase::~CDrawProgressBase(CDrawProgressBase *this)
{
  void *v1; // rcx

  *((_DWORD *)this + 10) += 1000;
  *(_QWORD *)this = &CDrawProgressBase::`vftable';
  v1 = (void *)*((_QWORD *)this + 6);
  if ( v1 )
  {
    CloseThemeData(v1);
  }
}
