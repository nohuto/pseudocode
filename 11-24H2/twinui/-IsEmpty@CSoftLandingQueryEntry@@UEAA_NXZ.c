/*
 * XREFs of ?IsEmpty@CSoftLandingQueryEntry@@UEAA_NXZ @ 0x180344ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CSoftLandingQueryEntry::IsEmpty(CSoftLandingQueryEntry *this)
{
  bool result; // al

  result = 0;
  if ( !*((_QWORD *)this + 4) && !*((_QWORD *)this + 5) && !*((_QWORD *)this + 6) )
    return *((_DWORD *)this + 5) == -1;
  return result;
}
