/*
 * XREFs of _lambda_69087fb770e945906c609f47b2396c0c_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___::Run
 * Callees:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqzzq_EventWriteTransfer
 */

void __fastcall lambda_69087fb770e945906c609f47b2396c0c_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  CJsonSerializer *v5; // rbx
  int v6; // esi
  struct IViewportData *v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int16 *v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+58h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventBGEnter,
      a3,
      1u,
      &v16);
  }
  v4 = *a1;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v6 = *((_DWORD *)a1 + 14);
  v7 = (struct IViewportData *)a1[6];
  v8 = a1[5];
  v14 = -1LL;
  v15 = -1LL;
  v9 = CJsonSerializer::SerializeModeChangeEvent(v5, v8, v6, v7, &v13);
  if ( v9 >= 0 )
  {
    v9 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(RTL_SRWLOCK **)(v4 + 496), a1[1], (__int64)v13, 0);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzqzzq_EventWriteTransfer(v11, v10, (unsigned int)v9, (const wchar_t *)a1[1], v6);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventBGExit,
      v12,
      1u,
      &v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
