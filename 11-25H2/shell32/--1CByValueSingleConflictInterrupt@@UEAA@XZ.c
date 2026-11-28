/*
 * XREFs of ??1CByValueSingleConflictInterrupt@@UEAA@XZ @ 0x18033D73C
 * Callers:
 *     ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x18033DBCC (--_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CByValueSingleConflictInterrupt::~CByValueSingleConflictInterrupt(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 16);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
}
