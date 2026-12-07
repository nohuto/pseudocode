/*
 * XREFs of ?SyncAndTestFreeze@tagPROCESSINFO@@QEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?JITThaw@tagPROCESSINFO@@AEAA_NXZ
 */

char __fastcall tagPROCESSINFO::SyncAndTestFreeze(tagPROCESSINFO *this)
{
  int IsProcessDeepFrozen; // eax
  __int64 v3; // rcx
  int v4; // r8d
  _BOOL8 v5; // rdx
  char result; // al
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rbx

  IsProcessDeepFrozen = KfIsProcessDeepFrozen(*(_QWORD *)this);
  v4 = *((_DWORD *)this + 300);
  v5 = IsProcessDeepFrozen == 0;
  if ( v5 == v4 )
  {
    return v4 == 0;
  }
  if ( IsProcessDeepFrozen )
  {
    return 1;
  }
  if ( !*(_QWORD *)W32GetUserSessionState(v3, v5) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  result = tagPROCESSINFO::JITThaw(this) ^ 1;
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  return result;
}
