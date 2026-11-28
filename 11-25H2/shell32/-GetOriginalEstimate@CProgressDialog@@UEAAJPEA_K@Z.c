/*
 * XREFs of ?GetOriginalEstimate@CProgressDialog@@UEAAJPEA_K@Z @ 0x1803851E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialog::GetOriginalEstimate(CProgressDialog *this, unsigned __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *a2 = 0LL;
  result = 2147500037LL;
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 72LL))(v3);
  return result;
}
