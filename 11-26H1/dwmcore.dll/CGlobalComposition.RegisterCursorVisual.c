/*
 * XREFs of ?RegisterCursorVisual@CGlobalComposition@@QEAAXPEAVCCursorVisual@@@Z
 * Callers:
 *     ?OnCursorIdChanged@CCursorVisual@@IEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 */

void __fastcall CGlobalComposition::RegisterCursorVisual(CGlobalComposition *this, struct CCursorVisual *a2)
{
  char *v4; // rcx
  _QWORD *v5; // rdx
  __int64 v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+38h] [rbp-10h]
  struct CCursorVisual *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v4 = (char *)this + 6560;
  v5 = (_QWORD *)*((_QWORD *)v4 + 1);
  if ( v5 == *((_QWORD **)v4 + 2) )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
      (void **)v4,
      (__int64)v5,
      (__int64 *)&v10);
  }
  else
  {
    *v5 = a2;
    *((_QWORD *)v4 + 1) += 8LL;
  }
  LOBYTE(v7) = 0;
  v8 = v6;
  v9 = v7;
  CComposition::AddCursorVisual(this, a2, (__int64)&v8);
}
