/*
 * XREFs of ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z
 * Callers:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z
 *     ?SetProgress@CProgressDialog@@UEAAJKK@Z
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z
 * Callees:
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProgressDialog::SetProgress64(CProgressDialog *this, unsigned __int64 a2, ULONGLONG a3)
{
  CProgressTimer *v4; // rcx
  __int64 (*v5)(void); // rax
  unsigned int v6; // eax
  unsigned int v7; // ebx

  v4 = (CProgressTimer *)*((_QWORD *)this + 9);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CProgressTimer::SetProgress )
  {
    v6 = CProgressTimer::SetProgress(v4, a2, a3);
  }
  else
  {
    v6 = v5();
  }
  v7 = v6;
  if ( !v6 )
  {
    PostMessageW(*((HWND *)this + 12), 0x8007u, 0LL, 0LL);
  }
  return v7;
}
