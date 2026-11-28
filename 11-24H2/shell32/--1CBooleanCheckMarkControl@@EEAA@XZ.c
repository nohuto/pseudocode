/*
 * XREFs of ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x18040C41C
 * Callers:
 *     ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z @ 0x18040C740 (--_ECBooleanCheckMarkControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBooleanCheckMarkControl::~CBooleanCheckMarkControl(CBooleanCheckMarkControl *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CBooleanCheckMarkControl::`vftable';
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseThemeData(v2);
  ImageList_Destroy(*((HIMAGELIST *)this + 4));
}
