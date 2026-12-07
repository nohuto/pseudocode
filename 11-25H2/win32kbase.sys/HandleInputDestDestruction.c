/*
 * XREFs of HandleInputDestDestruction
 * Callers:
 *     HandleBaseWindowDestruction
 *     HandleFullWindowDestruction
 * Callees:
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?Clear@MouseOwner@CMouseProcessor@@QEAAXXZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     _anonymous_namespace_::GetMouseProcessor
 *     _HMPheFromObject
 */

void __fastcall HandleInputDestDestruction(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 MouseProcessor; // rax
  CMouseProcessor::MouseOwner *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8

  if ( (*(_BYTE *)(HMPheFromObject(*(int **)(a1 + 80), a2, a3) + 25) & 1) == 0 )
  {
    if ( !*(_QWORD *)W32GetUserSessionState(v5, v4) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6);
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    MouseProcessor = anonymous_namespace_::GetMouseProcessor(v9, v8);
    if ( MouseProcessor )
    {
      v11 = (CMouseProcessor::MouseOwner *)(MouseProcessor + 4296);
      if ( CInputDest::operator==((int *)(MouseProcessor + 4296), a1) )
      {
        CMouseProcessor::MouseOwner::Clear(v11, v12, v13);
      }
    }
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  }
}
