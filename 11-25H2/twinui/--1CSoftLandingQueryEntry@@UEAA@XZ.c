/*
 * XREFs of ??1CSoftLandingQueryEntry@@UEAA@XZ @ 0x18034409C
 * Callers:
 *     ??_ECSoftLandingQueryEntry@@UEAAPEAXI@Z @ 0x180340C20 (--_ECSoftLandingQueryEntry@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSoftLandingQueryEntry::~CSoftLandingQueryEntry(CSoftLandingQueryEntry *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  *(_QWORD *)this = &CSoftLandingQueryEntry::`vftable';
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
    CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
    CoTaskMemFree(v4);
  *((_DWORD *)this + 3) = -1073741823;
}
