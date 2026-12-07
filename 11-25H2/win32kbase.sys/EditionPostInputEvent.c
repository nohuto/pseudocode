/*
 * XREFs of EditionPostInputEvent
 * Callers:
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     PostEvent
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall EditionPostInputEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v6; // ebx
  unsigned int v9; // ebp
  __int64 (__fastcall *v10)(_QWORD, __int64, __int64, _QWORD, __int64, __int64); // rax

  v6 = a4;
  v9 = a1;
  v10 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     a3,
                                                                                                     a4)
                                                                                                 + 48)
                                                                                     + 4816LL);
  if ( v10 )
  {
    return v10(v9, a2, a3, v6, a5, a6);
  }
  else
  {
    return 3221225659LL;
  }
}
