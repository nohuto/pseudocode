/*
 * XREFs of EnumMRUListW
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_18075DB18;
  if ( qword_18075DB18 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DB18, (const CHAR *)0x193);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_18075DB18;
  }
  if ( v4 )
  {
    return v4(a1, a2, a3, a4);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
