/*
 * XREFs of _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::Run
 * Callees:
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqzz_EventWriteTransfer
 */

char __fastcall lambda_a8386584d987c4e11d10bbffdbac2b47_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v4; // rbp
  int v5; // eax
  __int64 v6; // r8
  const wchar_t *v7; // rsi
  const wchar_t *v8; // r15
  const WCHAR *v9; // r8
  const WCHAR *v10; // rax
  const wchar_t *v11; // rdx
  int v12; // r12d
  __int64 v13; // rcx
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateErrorEventBGEnter,
      a3,
      1u,
      &v15);
  }
  v4 = *(RTL_SRWLOCK **)a1;
  LOBYTE(v5) = CConnectedSearchShellService::_CanLogErrorForImpression(
                 *(RTL_SRWLOCK **)a1,
                 *(const unsigned __int16 **)(a1 + 8));
  if ( (_BYTE)v5 )
  {
    v7 = &pszDefault;
    v8 = *(const wchar_t **)(a1 + 48);
    v9 = &pszDefault;
    if ( *(_QWORD *)(a1 + 112) )
    {
      v9 = *(const WCHAR **)(a1 + 112);
    }
    v10 = &pszDefault;
    v11 = &pszDefault;
    v12 = *(_DWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 80) )
    {
      v10 = *(const WCHAR **)(a1 + 80);
    }
    if ( *(_QWORD *)(a1 + 8) )
    {
      v11 = *(const wchar_t **)(a1 + 8);
    }
    v5 = CUploadQueueManager::EnqueueErrorEvent(
           (__int64)v4[62].Ptr,
           v11,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 144),
           (__int64)v8,
           (__int64)v10,
           (__int64)v9,
           4,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
      {
        v7 = *(const wchar_t **)(a1 + 80);
      }
      LOBYTE(v5) = McTemplateU0qzqzz_EventWriteTransfer(
                     v13,
                     &ConnectedSearch_LogTemplateErrorEventProcessingComplete,
                     v5,
                     *(const wchar_t **)(a1 + 8),
                     v12,
                     v8,
                     v7);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LOBYTE(v5) = McGenEventWrite_EventWriteTransfer(
                   &MICROSOFT_TWINUI_PUBLISHER_Context,
                   &ConnectedSearch_LogTemplateErrorEventBGExit,
                   v6,
                   1u,
                   &v15);
  }
  return v5;
}
