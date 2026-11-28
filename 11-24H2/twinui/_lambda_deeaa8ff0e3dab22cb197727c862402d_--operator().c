/*
 * XREFs of _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator() @ 0x180183CF8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___::Run @ 0x18018BAE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     McTemplateU0qzz_EventWriteTransfer @ 0x18018E9AC (McTemplateU0qzz_EventWriteTransfer.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x18019AF64 (-SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18019F760 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_deeaa8ff0e3dab22cb197727c862402d_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  CJsonSerializer *v5; // rbx
  const unsigned __int16 *v6; // rsi
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  int v10; // ecx
  unsigned __int16 *v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  _BYTE v14[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v4 = *a1;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v6 = (const unsigned __int16 *)a1[6];
  v7 = a1[5];
  v12 = -1LL;
  v13 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateRequestInfo(v5, v7, v6, &v11) >= 0 )
  {
    v9 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(v4 + 496), a1[1], v11, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0qzz_EventWriteTransfer(
        v10,
        (unsigned int)&ConnectedSearch_LogTemplateRequestEventProcessingComplete,
        v9,
        a1[1],
        (__int64)v6);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventBGExit,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
}
