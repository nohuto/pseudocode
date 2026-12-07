/*
 * XREFs of EditionCreateDesktopEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 *     UserSetLastError
 *     xxxCreateDesktopEx
 */

HANDLE __fastcall EditionCreateDesktopEntryPoint(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  __int64 v10; // rax
  ULONG v11; // ecx
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  HANDLE v15; // rbx
  HANDLE v17; // [rsp+40h] [rbp-18h] BYREF

  v17 = 0LL;
  v10 = EnterCrit(0LL, 0LL);
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v10 + 464), 64LL) )
  {
    v11 = 5;
LABEL_11:
    UserSetLastError(v11);
    goto LABEL_12;
  }
  if ( a4 > 1 || a2 || a3 )
  {
    v11 = 87;
    goto LABEL_11;
  }
  if ( (a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v12 = xxxCreateDesktopEx(a1, a4, a5, a6, &v17, 0);
  if ( v12 < 0 )
  {
    v17 = 0LL;
    v11 = RtlNtStatusToDosError(v12);
    goto LABEL_11;
  }
LABEL_12:
  v15 = v17;
  UserSessionSwitchLeaveCrit(v14, v13);
  return v15;
}
