/*
 * XREFs of ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x18033D708
 * Callers:
 *     ??1CByValueConfirmationInterrupt@@UEAA@XZ @ 0x18033D6DC (--1CByValueConfirmationInterrupt@@UEAA@XZ.c)
 *     ??1CByValueSingleConflictInterrupt@@UEAA@XZ @ 0x18033D73C (--1CByValueSingleConflictInterrupt@@UEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18033DA9C (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfir.c)
 *     ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z @ 0x18033DB90 (--_GCByValueOperationInterrupt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CByValueOperationInterrupt::~CByValueOperationInterrupt(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 6);
  this[5] = &CMarshalByValue::`vftable';
}
