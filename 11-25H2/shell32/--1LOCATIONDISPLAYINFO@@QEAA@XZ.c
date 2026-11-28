/*
 * XREFs of ??1LOCATIONDISPLAYINFO@@QEAA@XZ @ 0x180384A78
 * Callers:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x180384B2C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall LOCATIONDISPLAYINFO::~LOCATIONDISPLAYINFO(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 1);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this);
}
