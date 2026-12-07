/*
 * XREFs of _lambda_a7c34c2cb40c1f86baa5750523166594_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::Run
 * Callees:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqqzzq_EventWriteTransfer
 */

void __fastcall lambda_a7c34c2cb40c1f86baa5750523166594_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  CJsonSerializer *v5; // rbx
  int v6; // esi
  int v7; // ebp
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int16 *v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+58h] [rbp-40h]
  __int64 v15; // [rsp+60h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+68h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogScrollEventBGEnter,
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
  v6 = *((_DWORD *)a1 + 12);
  v7 = *((_DWORD *)a1 + 13);
  v8 = a1[5];
  v14 = -1LL;
  v15 = -1LL;
  v9 = CJsonSerializer::SerializeSwipeEvent(v5, v7, v6, v8, *((_DWORD *)a1 + 16), (struct IViewportData *)a1[7], &v13);
  if ( v9 >= 0 )
  {
    v9 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(RTL_SRWLOCK **)(v4 + 496), a1[1], (__int64)v13, 0);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzqqzzq_EventWriteTransfer(v11, v10, (unsigned int)v9, (const wchar_t *)a1[1], v6, v7);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogScrollEventBGExit,
      v12,
      1u,
      &v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
