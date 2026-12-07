/*
 * XREFs of PostThreadEvent
 * Callers:
 *     NtMITPostThreadEventMessage
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     _guard_dispatch_icall
 */

bool __fastcall PostThreadEvent(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 (__fastcall *v15)(__int64, __int64, __int64, _QWORD, __int64, __int64); // rax
  bool result; // al

  if ( !*(_QWORD *)W32GetUserSessionState(a1, a2) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v9);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14)
                                                                                                  + 48)
                                                                                      + 4824LL);
  if ( v15 )
  {
    LODWORD(v15) = v15(30LL, a1, a2, a3, a4, a5);
  }
  result = (_DWORD)v15 != 0;
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  return result;
}
