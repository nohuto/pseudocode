/*
 * XREFs of EnumMRUListW @ 0x18015CCC8
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x18015CAE0 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8068 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x18044BAC0 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_18075DB18;
  if ( qword_18075DB18 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DB18, 403LL);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_18075DB18;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
