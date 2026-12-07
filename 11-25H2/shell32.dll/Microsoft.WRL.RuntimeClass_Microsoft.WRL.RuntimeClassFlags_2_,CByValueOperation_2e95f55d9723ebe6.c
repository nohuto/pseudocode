/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConflictInterrupt@@@WRL@Microsoft@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CByValueOperationInterrupt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConfirmationInterrupt>::`scalar deleting destructor'(
        void **a1,
        char a2)
{
  *((_DWORD *)a1 + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x78);
  }
  return a1;
}
