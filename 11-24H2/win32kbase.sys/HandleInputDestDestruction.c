/*
 * XREFs of HandleInputDestDestruction
 * Callers:
 *     HandleBaseWindowDestruction
 *     HandleFullWindowDestruction
 * Callees:
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?Clear@MouseOwner@CMouseProcessor@@QEAAXXZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     _anonymous_namespace_::GetMouseProcessor
 *     _HMPheFromObject
 */

void __fastcall HandleInputDestDestruction(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 MouseProcessor; // rax
  CMouseProcessor::MouseOwner *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8

  if ( (*(_BYTE *)(HMPheFromObject(*(int **)(a1 + 80), a2, a3) + 25) & 1) == 0 )
  {
    if ( !*(_QWORD *)W32GetUserSessionState(v5, v4, v6) || !IS_USERCRIT_OWNED_AT_ALL() )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    MouseProcessor = anonymous_namespace_::GetMouseProcessor(v9, v8, v10);
    if ( MouseProcessor )
    {
      v12 = (CMouseProcessor::MouseOwner *)(MouseProcessor + 4288);
      if ( CInputDest::operator==((int *)(MouseProcessor + 4288), a1) )
      {
        CMouseProcessor::MouseOwner::Clear(v12, v13, v14);
      }
    }
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  }
}
