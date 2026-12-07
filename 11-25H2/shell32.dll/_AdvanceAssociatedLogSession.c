/*
 * XREFs of ?_AdvanceAssociatedLogSession@@YAXH@Z
 * Callers:
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z
 *     ?Initialize@CUserAssist@@AEAAJXZ
 * Callees:
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ
 */

void __fastcall _AdvanceAssociatedLogSession()
{
  unsigned int v0; // ebx
  CUADBLog **v1; // rsi
  _DWORD *v2; // rdi

  v0 = 0;
  v1 = (CUADBLog **)&g_uempDbLog;
  v2 = &unk_18075CF9C;
  do
  {
    if ( v0 != 2 && !*v2 )
    {
      if ( *v1 )
      {
        CUADBLog::_ScheduleSnapR(*v1);
      }
    }
    ++v0;
    v2 += 8;
    ++v1;
  }
  while ( v0 < 9 );
}
