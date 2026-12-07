/*
 * XREFs of ?GetAt@CFontPropertySetStg@@UEAAJKPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFontPropertySetStg::GetAt(CFontPropertySetStg *this, __int64 a2, struct _tagpropertykey *a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64, struct _tagpropertykey *))(*(_QWORD *)v3 + 32LL))(v3, a2, a3);
  }
  else
  {
    return 2147549183LL;
  }
}
