/*
 * XREFs of CreateSharePointView
 * Callers:
 *     SHELL32_CreateSharePointView
 * Callees:
 *     ??0CSharePointView@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z
 *     ?Release@CSharePointView@@UEAAKXZ
 */

__int64 __fastcall CreateSharePointView(unsigned __int16 *a1, IID *riid, void **ppv)
{
  CSharePointView *v6; // rax
  CSharePointView *v7; // rax
  CSharePointView *v8; // rbx
  unsigned int v9; // edi

  v6 = (CSharePointView *)operator new(0x778uLL);
  if ( !v6 )
  {
    return 2147942414LL;
  }
  v7 = CSharePointView::CSharePointView(v6);
  v8 = v7;
  if ( !v7 )
  {
    return 2147942414LL;
  }
  v9 = CSharePointView::Initialize(v7, a1);
  if ( !v9 )
  {
    v9 = QISearch(v8, &stru_180641520, riid, ppv);
  }
  CSharePointView::Release(v8);
  return v9;
}
