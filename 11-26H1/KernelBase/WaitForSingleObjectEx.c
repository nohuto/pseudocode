/*
 * XREFs of WaitForSingleObjectEx @ 0x1800259B0
 * Callers:
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180024FF0 (NlsCheckStaleCache.c)
 *     WaitForSingleObject @ 0x1800259A0 (WaitForSingleObject.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180078EE0 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800A57C4 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800A5C78 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     WerpHeapLock @ 0x1800A8090 (WerpHeapLock.c)
 *     GetOverlappedResult @ 0x1800BB400 (GetOverlappedResult.c)
 *     GetOverlappedResultEx @ 0x1800C15B0 (GetOverlappedResultEx.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x1800C1F1C (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     OutputDebugStringA @ 0x1800C7D50 (OutputDebugStringA.c)
 *     BasepCopyCompression @ 0x1800D67C8 (BasepCopyCompression.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepCopyIntegrity @ 0x18010066C (BasepCopyIntegrity.c)
 *     BasepCsvEnableDirectIO @ 0x18011A334 (BasepCsvEnableDirectIO.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18011AE60 (BasepCsvCheckCopyChunkFile.c)
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x18012D09C (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18015ECC0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall WaitForSingleObjectEx(HANDLE hHandle, DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v4; // rsi
  LARGE_INTEGER *v6; // r14
  NTSTATUS v7; // eax
  DWORD v8; // esi
  __int64 v10; // [rsp+28h] [rbp-70h] BYREF
  _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF

  v4 = dwMilliseconds;
  v10 = 0LL;
  Frame.Size = 72LL;
  *(_QWORD *)&Frame.Format = 1LL;
  memset(&Frame.Frame, 0, 56);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  switch ( (_DWORD)hHandle )
  {
    case 0xFFFFFFF5:
      hHandle = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF4:
      hHandle = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF6:
      hHandle = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  if ( (_DWORD)v4 == -1 )
  {
    v6 = 0LL;
  }
  else
  {
    v10 = -10000 * v4;
    v6 = (LARGE_INTEGER *)&v10;
  }
  while ( 1 )
  {
    v7 = NtWaitForSingleObject(hHandle, bAlertable, v6);
    v8 = v7;
    if ( v7 < 0 )
      break;
    if ( !bAlertable || v7 != 257 )
      goto LABEL_17;
  }
  BaseSetLastNTError((unsigned int)v7);
  v8 = -1;
LABEL_17:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v8;
}
