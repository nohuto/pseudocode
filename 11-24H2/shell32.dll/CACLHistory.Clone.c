/*
 * XREFs of ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CACLHistory@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CACLHistory@@UEAAKXZ
 *     ?Reset@CACLHistory@@UEAAJXZ
 */

__int64 __fastcall CACLHistory::Clone(CACLHistory *this, struct IEnumString **a2)
{
  int v3; // edi
  CACLHistory *v4; // rax
  CACLHistory *v5; // rax
  struct IEnumString *v6; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (CACLHistory *)operator new(0x40uLL);
  if ( v4 )
  {
    v5 = CACLHistory::CACLHistory(v4);
    v6 = (struct IEnumString *)v5;
    if ( v5 )
    {
      v3 = CACLHistory::Reset(v5);
      if ( v3 >= 0 )
      {
        *a2 = v6;
      }
      else
      {
        CACLHistory::Release((CACLHistory *)v6);
      }
    }
  }
  return (unsigned int)v3;
}
