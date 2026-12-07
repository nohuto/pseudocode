/*
 * XREFs of ?HasCompositionSurface@CDropShadow@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDropShadow::HasCompositionSurface(CDropShadow *this)
{
  char v1; // bl
  __int64 v2; // rcx

  v1 = 0;
  if ( !*((_DWORD *)this + 31) )
  {
    v2 = *((_QWORD *)this + 22);
    if ( v2 )
    {
      return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 264LL))(v2) != 0;
    }
  }
  return v1;
}
