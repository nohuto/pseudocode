/*
 * XREFs of ?OnGetAccessibilityRole@CScopeDialog@@UEAAJPEAUIShellItem@@PEAUtagVARIANT@@@Z @ 0x1804287F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CScopeDialog::OnGetAccessibilityRole(
        CScopeDialog *this,
        struct IShellItem *a2,
        struct tagVARIANT *a3)
{
  __int64 result; // rax

  a3->vt = 3;
  result = 0LL;
  a3->lVal = 36;
  return result;
}
