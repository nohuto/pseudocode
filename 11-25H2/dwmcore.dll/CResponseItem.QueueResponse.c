/*
 * XREFs of ?QueueResponse@CResponseItem@@QEAAJXZ
 * Callers:
 *     ?Channel_AsyncFlush@CGlobalComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_ASYNCFLUSH@@@Z
 *     ?ProcessCaptureBits@CMagnifierRenderTarget@@QEAAJPEAVCChannelContext@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_CAPTUREBITS@@@Z
 *     ?ReleaseCaptureBitsResponse@CLegacySurfaceManager@@QEAA_NXZ
 *     ?ReleaseResponseRef@CResponseItem@@UEAAXXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResponseItem::QueueResponse(CResponseItem *this)
{
  unsigned int v1; // ebx
  __int64 v3; // r10
  unsigned int v4; // eax
  unsigned int v5; // edx
  DWORD v6; // edi
  unsigned int v8; // eax
  unsigned int v9; // ebp
  CResponseItem *v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 32) && !*((_BYTE *)this + 33) )
  {
    v3 = *((_QWORD *)this + 3);
    v10 = this;
    v4 = *(_DWORD *)(v3 + 320);
    v5 = v4 + 1;
    if ( v4 + 1 < v4 )
    {
      v6 = -2147024362;
      v8 = 181;
      v9 = -2147024362;
    }
    else
    {
      v6 = 0;
      if ( v5 <= *(_DWORD *)(v3 + 316) )
      {
        *(_QWORD *)(*(_QWORD *)(v3 + 296) + 8LL * v4) = this;
        *(_DWORD *)(v3 + 320) = v5;
LABEL_6:
        (**(void (__fastcall ***)(CResponseItem *))v10)(v10);
        *((_BYTE *)this + 32) = 1;
        return v6;
      }
      v6 = DynArrayImpl<0>::AddMultipleAndSet(v3 + 296, 8u, 1, &v10);
      v9 = v6;
      if ( (v6 & 0x80000000) == 0 )
      {
        goto LABEL_6;
      }
      v8 = 192;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, v8, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x19Fu, 0LL);
    (*(void (__fastcall **)(CResponseItem *, _QWORD))(*(_QWORD *)this + 56LL))(this, v6);
    return v9;
  }
  return v1;
}
