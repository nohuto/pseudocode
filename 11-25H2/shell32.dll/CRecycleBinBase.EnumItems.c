/*
 * XREFs of ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z
 *     ??2@YAPEAX_K@Z
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ
 */

__int64 __fastcall CRecycleBinBase::EnumItems(CRecycleBinBase *this, int a2, struct IEnumRecycleItems **ppv)
{
  HRESULT v6; // ebx
  CRecycleBinBaseEnum *v7; // rax
  CRecycleBinBaseEnum *v8; // rax
  CRecycleBinBaseEnum *v9; // rdi

  *ppv = 0LL;
  v6 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = (CRecycleBinBaseEnum *)operator new(0x28uLL);
    if ( v7 )
    {
      v8 = CRecycleBinBaseEnum::CRecycleBinBaseEnum(v7, this, a2);
      v9 = v8;
      if ( v8 )
      {
        v6 = QISearch(v8, &stru_18061E2F8, &GUID_6e325f88_d12f_49e5_895b_8ec98630c021, (void **)ppv);
        CRecycleBinBaseEnum::Release(v9);
      }
    }
  }
  return (unsigned int)v6;
}
