/*
 * XREFs of ?Enable@CAutoComplete@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?StopSearch@CACJobManager@@QEAAXXZ
 */

__int64 __fastcall CAutoComplete::Enable(CAutoComplete *this, int a2)
{
  unsigned int v2; // eax
  CACJobManager *v4; // rcx
  unsigned int v5; // edi

  v2 = *((_DWORD *)this + 280);
  v4 = (CACJobManager *)*((_QWORD *)this + 9);
  v5 = (v2 >> 2) & 1;
  if ( a2 )
  {
    *((_DWORD *)this + 280) = v2 & 0xFFFFFFFB;
    if ( v4 )
    {
      *((_DWORD *)v4 + 6) = 0;
    }
  }
  else
  {
    *((_DWORD *)this + 280) = v2 | 4;
    if ( v4 )
    {
      *((_DWORD *)v4 + 6) = 1;
      CACJobManager::StopSearch(v4);
      CAutoComplete::_HideDropDown(this);
    }
  }
  return v5;
}
