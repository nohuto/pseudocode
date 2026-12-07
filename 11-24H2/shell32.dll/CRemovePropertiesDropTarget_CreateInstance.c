/*
 * XREFs of CRemovePropertiesDropTarget_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CRemovePropertiesDropTarget@@UEAAKXZ
 */

__int64 __fastcall CRemovePropertiesDropTarget_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectWithSite *)operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite(v6);
    *((_DWORD *)v7 + 6) = 1;
    *(_QWORD *)v7 = &CRemovePropertiesDropTarget::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CRemovePropertiesDropTarget::`vftable'{for `IDropTarget'};
    v5 = QISearch(v7, &stru_1806400B0, a2, a3);
    CRemovePropertiesDropTarget::Release(v7);
  }
  return v5;
}
