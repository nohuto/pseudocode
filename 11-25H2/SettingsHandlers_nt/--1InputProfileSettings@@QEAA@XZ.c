/*
 * XREFs of ??1InputProfileSettings@@QEAA@XZ @ 0x1802B0B64
 * Callers:
 *     EnableInputMethods @ 0x1802B0768 (EnableInputMethods.c)
 * Callees:
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x1802AFFE4 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ??_GCustomProfile@@QEAAPEAXI@Z @ 0x1802B0C1C (--_GCustomProfile@@QEAAPEAXI@Z.c)
 */

void __fastcall InputProfileSettings::~InputProfileSettings(InputProfileSettings *this, unsigned int a2)
{
  CustomProfile *v3; // rcx

  v3 = (CustomProfile *)*((_QWORD *)this + 22);
  if ( v3 )
    CustomProfile::`scalar deleting destructor'(v3, a2);
  *((_QWORD *)this + 20) = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((InputProfileSettings *)((char *)this + 160));
  *((_QWORD *)this + 18) = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((InputProfileSettings *)((char *)this + 144));
  *((_QWORD *)this + 16) = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((InputProfileSettings *)((char *)this + 128));
  *((_QWORD *)this + 14) = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((InputProfileSettings *)((char *)this + 112));
  *((_QWORD *)this + 12) = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((InputProfileSettings *)((char *)this + 96));
  *((_QWORD *)this + 10) = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((InputProfileSettings *)((char *)this + 80));
  *((_QWORD *)this + 8) = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((InputProfileSettings *)((char *)this + 64));
  *((_QWORD *)this + 6) = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((InputProfileSettings *)((char *)this + 48));
  *((_QWORD *)this + 4) = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((InputProfileSettings *)((char *)this + 32));
  *((_QWORD *)this + 2) = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((InputProfileSettings *)((char *)this + 16));
}
