/*
 * XREFs of ?Skip@CEnumNewItemSubCommands@@UEAAJK@Z @ 0x1804DDEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumNewItemSubCommands::Skip(CEnumNewItemSubCommands *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  else
    return 2147500037LL;
}
