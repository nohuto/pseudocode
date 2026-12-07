/*
 * XREFs of GreIsDisconnectDeviceAttached
 * Callers:
 *     NtUserGetDisplayConfigBufferSizes
 * Callees:
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 */

__int64 __fastcall GreIsDisconnectDeviceAttached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _ERESOURCE **v4; // rsi
  _ERESOURCE *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  _ERESOURCE *v8; // rax
  unsigned int v9; // ebx
  _ERESOURCE *v10; // rax

  v4 = *(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v5 = *v4 + 6;
  EngAcquireSemaphoreShared((HSEMAPHORE)v5);
  GrepAcquireLockValidate<1>();
  v8 = v4[154];
  v9 = 1;
  if ( !v8 || (v8[1].OwnerEntry.EntryCounts.Value & 1) == 0 )
  {
    v10 = v4[152];
    if ( !v10 || (v10[1].OwnerEntry.EntryCounts.Value & 1) == 0 )
    {
      v9 = 0;
    }
  }
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v6, &LockRelease, v7, v5, L"DynamicModeChange");
  }
  GrepReleaseLockValidate<1>();
  GreReleaseSemaphoreSharedInternal(v5);
  return v9;
}
