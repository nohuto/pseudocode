/*
 * XREFs of ?SetValue@CFontPropertySetStg@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFontPropertySetStg::SetValue(
        CFontPropertySetStg *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_QWORD *)v3 + 48LL))(
             v3,
             a2,
             a3);
  }
  else
  {
    return 2147549183LL;
  }
}
