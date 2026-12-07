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

__int64 __fastcall GreIsDisconnectDeviceAttached(__int64 a1)
{
  _ERESOURCE **v1; // rsi
  _ERESOURCE *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  _ERESOURCE *v5; // rax
  unsigned int v6; // ebx
  _ERESOURCE *v7; // rax

  v1 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v2 = *v1 + 6;
  EngAcquireSemaphoreShared((HSEMAPHORE)v2);
  GrepAcquireLockValidate<1>();
  v5 = v1[154];
  v6 = 1;
  if ( !v5 || (v5[1].OwnerEntry.EntryCounts.Value & 1) == 0 )
  {
    v7 = v1[152];
    if ( !v7 || (v7[1].OwnerEntry.EntryCounts.Value & 1) == 0 )
    {
      v6 = 0;
    }
  }
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v3, &LockRelease, v4, v2, L"DynamicModeChange");
  }
  GrepReleaseLockValidate<1>();
  GreReleaseSemaphoreSharedInternal(v2);
  return v6;
}
