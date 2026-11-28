/*
 * XREFs of ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804E5F00
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804E1518 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CShellFolderViewOC>::Release(_DWORD *a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

  v1 = a1[2];
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    a1[2] = v2;
    if ( !v2 )
    {
      _InterlockedIncrement(&dword_18075FF48);
      if ( a1 )
        ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(a1);
      _InterlockedDecrement(&dword_18075FF48);
    }
  }
  return v2;
}
