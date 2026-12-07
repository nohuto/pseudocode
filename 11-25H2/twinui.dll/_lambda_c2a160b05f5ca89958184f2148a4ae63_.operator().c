/*
 * XREFs of _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::Run
 * Callees:
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqzz_EventWriteTransfer
 */

void __fastcall lambda_c2a160b05f5ca89958184f2148a4ae63_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  unsigned __int16 **v5; // r8
  __int64 v6; // r8
  RTL_SRWLOCK *v7; // r14
  const wchar_t *v8; // rsi
  const WCHAR *v9; // r9
  IStreamVtbl *lpVtbl; // r8
  const wchar_t *v11; // r15
  const wchar_t *v12; // rdx
  int v13; // r12d
  int v14; // eax
  const wchar_t *v15; // rdx
  struct IStream v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventBGEnter,
      a3,
      1u,
      &v19);
  }
  v16.lpVtbl = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v4 = *(IStream **)(a1 + 80);
  v17 = -1LL;
  v18 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v4, &v16, v5) >= 0 )
  {
    v7 = *(RTL_SRWLOCK **)a1;
    if ( CConnectedSearchShellService::_CanLogErrorForImpression(
           *(RTL_SRWLOCK **)a1,
           *(const unsigned __int16 **)(a1 + 8)) )
    {
      v8 = &pszDefault;
      v9 = &pszDefault;
      if ( *(_QWORD *)(a1 + 88) )
      {
        v9 = *(const WCHAR **)(a1 + 88);
      }
      lpVtbl = (IStreamVtbl *)&pszDefault;
      v11 = *(const wchar_t **)(a1 + 48);
      v12 = &pszDefault;
      v13 = *(_DWORD *)(a1 + 120);
      if ( v16.lpVtbl )
      {
        lpVtbl = v16.lpVtbl;
      }
      if ( *(_QWORD *)(a1 + 8) )
      {
        v12 = *(const wchar_t **)(a1 + 8);
      }
      v14 = CUploadQueueManager::EnqueueErrorEvent(
              (__int64)v7[62].Ptr,
              v12,
              *(_QWORD *)(a1 + 40),
              v13,
              (__int64)v11,
              (__int64)lpVtbl,
              (__int64)v9,
              2,
              *(_QWORD *)(a1 + 128));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      {
        v15 = &pszDefault;
        if ( v16.lpVtbl )
        {
          v15 = (const wchar_t *)v16.lpVtbl;
        }
        if ( *(_QWORD *)(a1 + 8) )
        {
          v8 = *(const wchar_t **)(a1 + 8);
        }
        McTemplateU0qzqzz_EventWriteTransfer(
          (__int64)v16.lpVtbl,
          &ConnectedSearch_LogParsingErrorEventProcessingComplete,
          v14,
          v8,
          v13,
          v11,
          v15);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventBGExit,
      v6,
      1u,
      &v19);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
}
