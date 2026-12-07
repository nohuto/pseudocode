/*
 * XREFs of PostEvent
 * Callers:
 *     ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 *     NtMITPostWindowEventMessage
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     EditionPostInputEvent
 */

bool __fastcall PostEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // esi
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v10; // rbx
  bool result; // al

  v6 = a3;
  if ( !*(_QWORD *)W32GetUserSessionState(a1, a2, a3) || !IS_USERCRIT_OWNED_AT_ALL() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v10 = CurrentThreadWin32Thread;
  result = (unsigned int)EditionPostInputEvent(0x1Eu, a1, a2, v6, a4, a5) != 0;
  --*(_DWORD *)(v10 + 28);
  return result;
}
