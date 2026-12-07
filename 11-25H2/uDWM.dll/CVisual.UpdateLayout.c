/*
 * XREFs of ?UpdateLayout@CVisual@@UEAAJ_N@Z
 * Callers:
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 * Callees:
 *     ?DoCanvasLayout@CVisual@@SA_NAEBUtagSIZE@@AEBU_MARGINS@@0PEAUtagPOINT@@PEAU2@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::UpdateLayout(CVisual *this)
{
  const struct tagSIZE *v2; // rcx
  void (__fastcall *v3)(CVisual *, const struct tagSIZE *); // rax
  struct tagSIZE v5; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = (const struct tagSIZE *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    v5 = 0LL;
    v6 = 0LL;
    if ( CVisual::DoCanvasLayout(v2 + 9, (const struct _MARGINS *)this + 5, (const struct tagSIZE *)this + 9, &v6, &v5) )
    {
      v3 = *(void (__fastcall **)(CVisual *, const struct tagSIZE *))(*(_QWORD *)this + 80LL);
      if ( v3 == CVisual::SetSize )
      {
        CVisual::SetSize(this, &v5);
      }
      else
      {
        v3(this, &v5);
      }
      CVisual::SetOffset((struct tagPOINT *)this, &v6);
    }
  }
  return 0LL;
}
