/*
 * XREFs of ??1?$unique_ptr@$$BY0A@VCDrawListBitmap@@U?$default_delete@$$BY0A@VCDrawListBitmap@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CPrimitiveGroupDrawListGenerator@@EEAA@XZ
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CDrawListBitmap [0]>::~unique_ptr<CDrawListBitmap [0]>(__int64 *a1)
{
  __int64 v1; // rdx
  void *v2; // rsi
  __int64 v3; // rbx
  CDrawListBitmap *i; // rdi

  v1 = *a1;
  if ( *a1 )
  {
    v2 = (void *)(v1 - 8);
    v3 = *(_QWORD *)(v1 - 8);
    for ( i = (CDrawListBitmap *)(v1 + 24 * v3); v3; --v3 )
    {
      i = (CDrawListBitmap *)((char *)i - 24);
      CDrawListBitmap::~CDrawListBitmap(i);
    }
    operator delete(v2);
  }
}
