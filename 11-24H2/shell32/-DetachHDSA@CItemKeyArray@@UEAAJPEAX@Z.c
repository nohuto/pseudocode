/*
 * XREFs of ?DetachHDSA@CItemKeyArray@@UEAAJPEAX@Z @ 0x1802D3040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemKeyArray::DetachHDSA(CItemKeyArray *this, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
