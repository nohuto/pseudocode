/*
 * XREFs of ?WriteCurrentItem@COperationDataProvider@@UEAAJPEAUIShellItem@@@Z @ 0x18012EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall COperationDataProvider::WriteCurrentItem(COperationDataProvider *this, IUnknown *a2)
{
  HRESULT v4; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 11);
  v4 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 11);
  if ( v4 >= 0 )
    *((_DWORD *)this + 16) |= 2u;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v4;
}
