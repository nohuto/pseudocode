/*
 * XREFs of AddMRUStringW @ 0x18058BE0C
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801A94E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x18044BA00 (-AddMRUString@CACLMRU@@UEAAJPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddMRUStringW(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_18075DB08;
  if ( qword_18075DB08 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DB08, (const CHAR *)0x191);
    v2 = (__int64 (__fastcall *)(__int64, __int64))qword_18075DB08;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
