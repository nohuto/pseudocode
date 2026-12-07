/*
 * XREFs of ?Show@CProjectionBorderVisual@@QEAAX_N@Z
 * Callers:
 *     ?Show@CProjectionBorderVisualShim@@QEAAX_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CProjectionBorderVisual::Show(CProjectionBorderVisual *this, char a2)
{
  __int64 v2; // rax

  if ( *((_BYTE *)this + 256) != a2 )
  {
    v2 = *(_QWORD *)this;
    *((_BYTE *)this + 256) = a2;
    (*(void (__fastcall **)(CProjectionBorderVisual *, __int64))(v2 + 24))(this, 0x4000LL);
  }
}
