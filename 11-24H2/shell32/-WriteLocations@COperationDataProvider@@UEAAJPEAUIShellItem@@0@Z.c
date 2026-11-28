/*
 * XREFs of ?WriteLocations@COperationDataProvider@@UEAAJPEAUIShellItem@@0@Z @ 0x18012E9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall COperationDataProvider::WriteLocations(COperationDataProvider *this, IUnknown *a2, IUnknown *a3)
{
  HRESULT v6; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v6 = 0;
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 9);
  if ( a2 )
    v6 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 9);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 10);
  if ( v6 >= 0 )
  {
    if ( !a3 || (v6 = SHGetIDListFromObject(a3, (LPITEMIDLIST *)this + 10), v6 >= 0) )
      *((_DWORD *)this + 16) |= 1u;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v6;
}
