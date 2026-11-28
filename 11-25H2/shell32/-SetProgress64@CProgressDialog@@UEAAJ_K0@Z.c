/*
 * XREFs of ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z @ 0x180130970
 * Callers:
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z @ 0x1801E1A40 (-UpdateProgress@CProgressDialog@@UEAAJ_K0@Z.c)
 *     ?SetProgress@CProgressDialog@@UEAAJKK@Z @ 0x180385E70 (-SetProgress@CProgressDialog@@UEAAJKK@Z.c)
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x180386328 (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 * Callees:
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x1801309E0 (-SetProgress@CProgressTimer@@UEAAJ_K0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialog::SetProgress64(CProgressDialog *this, unsigned __int64 a2, unsigned __int64 a3)
{
  CProgressTimer *v4; // rcx
  __int64 (*v5)(void); // rax
  unsigned int v6; // eax
  unsigned int v7; // ebx

  v4 = (CProgressTimer *)*((_QWORD *)this + 9);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CProgressTimer::SetProgress )
    v6 = CProgressTimer::SetProgress(v4, a2, a3);
  else
    v6 = v5();
  v7 = v6;
  if ( !v6 )
    PostMessageW(*((HWND *)this + 12), 0x8007u, 0LL, 0LL);
  return v7;
}
