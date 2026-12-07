/*
 * XREFs of ?GetState@CTopViewCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ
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
