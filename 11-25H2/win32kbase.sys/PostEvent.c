/*
 * XREFs of PostEvent
 * Callers:
 *     ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 *     NtMITPostWindowEventMessage
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     EditionPostInputEvent
 */

bool __fastcall PostEvent(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v11; // rbx
  bool result; // al

  if ( !*(_QWORD *)W32GetUserSessionState(a1, a2) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v9);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v11 = CurrentThreadWin32Thread;
  result = (unsigned int)EditionPostInputEvent(30LL, a1, a2, a3, a4, a5) != 0;
  --*(_DWORD *)(v11 + 28);
  return result;
}
