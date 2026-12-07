/*
 * XREFs of ?EnsureWriteableInteraction@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@_N1PEBGPEAPEAVCInteractionMarshaler@2@@Z
 * Callers:
 *     ?RedirectMouseToHwnd@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAUHWND__@@PEBUtagMsgRoutingInfo@@KK@Z
 *     ?SetVisualInputSink@CApplicationChannel@DirectComposition@@QEAAJIPEAX@Z
 * Callees:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?PutResourceOnUpdatedList@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?SetDefaultConfiguration@CInteractionMarshaler@DirectComposition@@QEAAJXZ
 *     _guard_dispatch_icall
 *     McTemplateK0qqqxxqtz_EtwWriteTransfer
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::EnsureWriteableInteraction(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        char a3,
        char a4,
        const unsigned __int16 *a5,
        struct DirectComposition::CInteractionMarshaler **a6)
{
  __int64 v8; // rcx
  int PrivateMarshaler; // edi
  unsigned int *v11; // rsi
  __int64 v12; // rdx
  int v14; // [rsp+40h] [rbp-48h]
  PVOID Buffer; // [rsp+60h] [rbp-28h] BYREF
  char v16; // [rsp+90h] [rbp+8h] BYREF

  v8 = *((_QWORD *)this + 27);
  PrivateMarshaler = 0;
  if ( v8 )
  {
    if ( !a4 )
    {
      v11 = (unsigned int *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 152LL))(v8);
      if ( v11 )
      {
LABEL_10:
        *a6 = (struct DirectComposition::CInteractionMarshaler *)v11;
        return (unsigned int)PrivateMarshaler;
      }
    }
  }
  Buffer = 0LL;
  v16 = 0;
  PrivateMarshaler = DirectComposition::CApplicationChannel::CreatePrivateMarshaler(
                       (__int64)a2,
                       87LL,
                       (struct DirectComposition::CResourceMarshaler **)&Buffer);
  if ( PrivateMarshaler >= 0 )
  {
    PrivateMarshaler = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(
                         (DirectComposition::CConnection **)a2,
                         (struct DirectComposition::CResourceMarshaler *)Buffer);
    if ( PrivateMarshaler >= 0 )
    {
      v11 = (unsigned int *)Buffer;
      if ( !a3
        || (PrivateMarshaler = DirectComposition::CInteractionMarshaler::SetDefaultConfiguration((DirectComposition::CInteractionMarshaler *)Buffer),
            PrivateMarshaler >= 0) )
      {
        PrivateMarshaler = (*(__int64 (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, __int64, unsigned int *, char *))(*(_QWORD *)this + 288LL))(
                             this,
                             a2,
                             23LL,
                             v11,
                             &v16);
        DirectComposition::CApplicationChannel::ReleaseResource(a2, (DirectComposition::CResourceMarshaler *)v11);
        if ( PrivateMarshaler >= 0 )
        {
          if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000000LL) != 0 )
          {
            McTemplateK0qqqxxqtz_EtwWriteTransfer(
              ((unsigned __int64)*((unsigned int *)a2 + 7) << 32) | *((unsigned int *)this + 8),
              v12,
              ((unsigned __int64)*((unsigned int *)a2 + 7) << 32) | v11[8],
              *((_DWORD *)a2 + 7),
              *((_DWORD *)this + 8),
              v11[8],
              *((_DWORD *)this + 8),
              v11[8],
              v14,
              a3,
              a5);
          }
          DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(
            a2,
            (struct DirectComposition::CResourceMarshaler *)v11);
          DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(a2, this);
          goto LABEL_10;
        }
      }
    }
  }
  return (unsigned int)PrivateMarshaler;
}
