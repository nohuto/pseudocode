/*
 * XREFs of ?Reset@CEnumNewItemSubCommands@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEnumNewItemSubCommands::Reset(CEnumNewItemSubCommands *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  }
  else
  {
    return 2147500037LL;
  }
}
