/*
 * XREFs of ?GetState@CTopViewCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180311130
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x180312B58 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CTopViewCommand::GetState(
        CTopViewCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = ((int)CTopViewCommand::_EnsureTopViewInfo((CTopViewCommand *)((char *)this - 16)) >> 31) & 2;
  return 0LL;
}
