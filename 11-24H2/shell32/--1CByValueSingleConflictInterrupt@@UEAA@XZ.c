/*
 * XREFs of ??1CByValueSingleConflictInterrupt@@UEAA@XZ @ 0x1803361AC
 * Callers:
 *     ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x18033663C (--_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CByValueSingleConflictInterrupt::~CByValueSingleConflictInterrupt(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 16);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
}
