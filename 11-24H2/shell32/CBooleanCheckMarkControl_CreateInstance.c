/*
 * XREFs of CBooleanCheckMarkControl_CreateInstance @ 0x180410920
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CBooleanCheckMarkControl@@QEAA@XZ @ 0x18040C220 (--0CBooleanCheckMarkControl@@QEAA@XZ.c)
 *     ?Release@CBooleanCheckMarkControl@@UEAAKXZ @ 0x18040D4F0 (-Release@CBooleanCheckMarkControl@@UEAAKXZ.c)
 */

__int64 __fastcall CBooleanCheckMarkControl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CBooleanCheckMarkControl *v6; // rax
  CBooleanCheckMarkControl *v7; // rax
  CBooleanCheckMarkControl *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CBooleanCheckMarkControl *)operator new(0x28uLL);
  if ( v6 )
  {
    v7 = CBooleanCheckMarkControl::CBooleanCheckMarkControl(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180614210, a2, a3);
      CBooleanCheckMarkControl::Release(v8);
    }
  }
  return v5;
}
