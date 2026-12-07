/*
 * XREFs of ??1LOCATIONDISPLAYINFO@@QEAA@XZ
 * Callers:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 */

void __fastcall LOCATIONDISPLAYINFO::~LOCATIONDISPLAYINFO(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 1);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this);
}
