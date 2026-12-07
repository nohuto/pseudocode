/*
 * XREFs of ?Release@COperationDataProvider@@UEAAKXZ
 * Callers:
 *     ?Release@COperationDataProvider@@W7EAAKXZ
 *     SHELL32_CreateDefaultOperationDataProvider
 * Callees:
 *     ??1COperationDataProvider@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall COperationDataProvider::Release(COperationDataProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    COperationDataProvider::~COperationDataProvider(this);
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return v2;
}
