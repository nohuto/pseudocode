/*
 * XREFs of WPP_SF_DDs
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WPP_SF_DDs(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, const char *a6)
{
  const char *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  int v11; // [rsp+60h] [rbp-18h] BYREF

  v11 = a4;
  v7 = a6;
  if ( a6 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a6 )
  {
    v7 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
           a2,
           (__int64)&v11,
           4LL,
           (__int64)&a5,
           4LL,
           v7,
           v9,
           0LL);
}
