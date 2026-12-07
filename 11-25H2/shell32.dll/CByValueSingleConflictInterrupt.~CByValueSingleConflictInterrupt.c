/*
 * XREFs of ??1CByValueSingleConflictInterrupt@@UEAA@XZ
 * Callers:
 *     ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1CByValueOperationInterrupt@@UEAA@XZ
 */

void __fastcall CByValueSingleConflictInterrupt::~CByValueSingleConflictInterrupt(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 16);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
}
