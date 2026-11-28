/*
 * XREFs of ??1LOCATIONDISPLAYINFO@@QEAA@XZ @ 0x18037D3C8
 * Callers:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x18037D47C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall LOCATIONDISPLAYINFO::~LOCATIONDISPLAYINFO(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 1);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this);
}
