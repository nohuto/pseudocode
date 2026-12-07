/*
 * XREFs of ?GetToolTip@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUICommandObject::GetToolTip(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned __int16 **))(*((_QWORD *)this - 1) + 40LL))(
           (char *)this - 8,
           a2,
           a3);
}
