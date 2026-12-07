/*
 * XREFs of _lambda_78d7c14e4434c261fdd2046853500839_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::Run
 * Callees:
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqzz_EventWriteTransfer
 */

void __fastcall lambda_78d7c14e4434c261fdd2046853500839_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  unsigned __int16 **v5; // r8
  __int64 v6; // r8
  RTL_SRWLOCK *v7; // r14
  const wchar_t *v8; // rsi
  const WCHAR *v9; // r9
  IStreamVtbl *lpVtbl; // r8
  const wchar_t *v11; // r15
  int v12; // r12d
  const wchar_t *v13; // rdx
  int v14; // eax
  struct IStream v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogHttpErrorEventBGEnter,
      a3,
      1u,
      &v18);
  }
  v15.lpVtbl = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !*(_QWORD *)(a1 + 80)
    || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15),
        v4 = *(IStream **)(a1 + 80),
        v16 = -1LL,
        v17 = -1LL,
        (int)LoggerHelpers::ResponseStreamToString(v4, &v15, v5) >= 0) )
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
      v12 = *(_DWORD *)(a1 + 120);
      v13 = &pszDefault;
      if ( v15.lpVtbl )
      {
        lpVtbl = v15.lpVtbl;
      }
      if ( *(_QWORD *)(a1 + 8) )
      {
        v13 = *(const wchar_t **)(a1 + 8);
      }
      v14 = CUploadQueueManager::EnqueueErrorEvent(
              (__int64)v7[62].Ptr,
              v13,
              *(_QWORD *)(a1 + 40),
              v12,
              (__int64)v11,
              (__int64)lpVtbl,
              (__int64)v9,
              1,
              0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      {
        if ( v15.lpVtbl )
        {
          v8 = (const wchar_t *)v15.lpVtbl;
        }
        McTemplateU0qzqzz_EventWriteTransfer(
          (__int64)v15.lpVtbl,
          &ConnectedSearch_LogHttpErrorEventProcessingComplete,
          v14,
          *(const wchar_t **)(a1 + 8),
          v12,
          v11,
          v8);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogHttpErrorEventBGExit,
      v6,
      1u,
      &v18);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
}
