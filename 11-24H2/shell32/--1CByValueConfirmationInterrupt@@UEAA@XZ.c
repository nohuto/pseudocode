/*
 * XREFs of ??1CByValueConfirmationInterrupt@@UEAA@XZ @ 0x18033614C
 * Callers:
 *     ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z @ 0x1803365C4 (--_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CByValueConfirmationInterrupt::~CByValueConfirmationInterrupt(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt((CByValueOperationInterrupt *)this);
}
