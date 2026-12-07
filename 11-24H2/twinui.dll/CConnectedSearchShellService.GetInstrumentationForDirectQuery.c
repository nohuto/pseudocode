/*
 * XREFs of ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qzqqz_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::GetInstrumentationForDirectQuery(
        __int64 a1,
        int a2,
        __int64 a3,
        const WCHAR *a4,
        int a5,
        int a6,
        __int64 a7,
        const wchar_t **a8)
{
  int v9; // r12d
  int v12; // ebx
  __int64 v13; // rcx
  bool v15; // [rsp+40h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+48h] [rbp-50h] BYREF

  v9 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDirectQueryEnter,
      a3,
      1u,
      &v16);
  }
  *a8 = 0LL;
  v15 = 0;
  v12 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v15);
  if ( v12 >= 0 && !v15 )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v16, (RTL_SRWLOCK *)(a1 + 224));
    *(_BYTE *)(a1 + 328) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v16);
    v12 = QueryStringSerializer::SerializeDirectQuery(a2, v9, a4, a5, a6, a7, a8);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      McTemplateU0qzqqz_EventWriteTransfer(v13, &ConnectedSearch_LogDirectQueryProcessingComplete, v12, a4, a5, a6, *a8);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDirectQueryExit,
      (unsigned int)v12);
  }
  return (unsigned int)v12;
}
