/*
 * XREFs of ?TotallyOccluded@CComposition@@QEBA_NXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CComposition::TotallyOccluded(CComposition *this)
{
  char v1; // dl

  v1 = 0;
  if ( !*((_DWORD *)this + 1623) )
  {
    return *(_BYTE *)(*((_QWORD *)this + 82) + 753LL) != 0;
  }
  return v1;
}
