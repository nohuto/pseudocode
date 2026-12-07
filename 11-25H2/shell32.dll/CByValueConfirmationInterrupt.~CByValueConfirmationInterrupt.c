/*
 * XREFs of ??1CByValueConfirmationInterrupt@@UEAA@XZ
 * Callers:
 *     ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1CByValueOperationInterrupt@@UEAA@XZ
 */

void __fastcall CByValueConfirmationInterrupt::~CByValueConfirmationInterrupt(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
}
