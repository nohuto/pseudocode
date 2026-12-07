/*
 * XREFs of ??1CByValueOperationInterrupt@@UEAA@XZ
 * Callers:
 *     ??1CByValueConfirmationInterrupt@@UEAA@XZ
 *     ??1CByValueSingleConflictInterrupt@@UEAA@XZ
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CByValueOperationInterrupt::~CByValueOperationInterrupt(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 6);
  this[5] = &CMarshalByValue::`vftable';
}
