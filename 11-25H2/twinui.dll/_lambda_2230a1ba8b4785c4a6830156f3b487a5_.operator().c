/*
 * XREFs of _lambda_2230a1ba8b4785c4a6830156f3b487a5_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2230a1ba8b4785c4a6830156f3b487a5___::Run
 * Callees:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall lambda_2230a1ba8b4785c4a6830156f3b487a5_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  CJsonSerializer *v5; // rbx
  __int64 v6; // r9
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // rdx
  unsigned __int16 *v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+58h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppBarClickBGEnter,
      a3,
      1u,
      &v12);
  }
  v4 = *a1;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v6 = a1[9];
  v7 = (const unsigned __int16 *)a1[10];
  v8 = (const unsigned __int16 *)a1[5];
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)CJsonSerializer::SerializeAppBarClick(v5, v8, v7, v6, *((_DWORD *)a1 + 28), L"ContextMenu", &v9) >= 0 )
  {
    CUploadQueueManager::_EnqueueRegularXLSEvent(*(RTL_SRWLOCK **)(v4 + 496), a1[1], (__int64)v9, 0);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
}
