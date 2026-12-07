/*
 * XREFs of ??0Mesh2D@@QEAA@PEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateInstructions@CTetherVisual@@IEAAJXZ
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ?Reset@Mesh2D@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=3
Mesh2D *__fastcall Mesh2D::Mesh2D(Mesh2D *this, const struct tagRECT *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // r8d
  __int64 v6; // rdx
  int v7; // r8d
  __int64 v8; // rdx

  DynArrayImpl<0>::DynArrayImpl<0>((__int64)this, 0LL, 0);
  DynArrayImpl<0>::DynArrayImpl<0>(v3 + 32, v4, v5);
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)this + 64, v6, v7);
  *((_QWORD *)this + 13) &= v8;
  Mesh2D::Reset(this);
  return this;
}
