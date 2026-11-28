/*
 * XREFs of ?GetMilliseconds@CProgressDialog@@UEAAJPEA_K0@Z @ 0x18037D9F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialog::GetMilliseconds(CProgressDialog *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 10) + 40LL))(
             *((_QWORD *)this + 10),
             a2);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 10) + 56LL))(
             *((_QWORD *)this + 10),
             a3);
  return result;
}
