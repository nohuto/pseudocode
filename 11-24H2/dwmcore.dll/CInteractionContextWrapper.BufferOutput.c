/*
 * XREFs of ?BufferOutput@CInteractionContextWrapper@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionContextWrapper::BufferOutput(CInteractionContextWrapper *this, char a2)
{
  if ( *((_BYTE *)this + 528) != a2 )
  {
    *((_BYTE *)this + 528) = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(CInteractionContextWrapper *))(*(_QWORD *)this + 128LL))(this);
    }
  }
}
