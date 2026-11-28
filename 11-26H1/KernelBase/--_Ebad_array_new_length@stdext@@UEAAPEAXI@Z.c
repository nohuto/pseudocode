/*
 * XREFs of ??_Ebad_array_new_length@stdext@@UEAAPEAXI@Z @ 0x180176710
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerFreeMemory @ 0x18003FAB0 (AppContainerFreeMemory.c)
 */

stdext::bad_array_new_length *__fastcall stdext::bad_array_new_length::`vector deleting destructor'(
        stdext::bad_array_new_length *this,
        char a2)
{
  *(_QWORD *)this = &stdext::exception::`vftable';
  if ( (a2 & 1) != 0 )
    AppContainerFreeMemory(this);
  return this;
}
