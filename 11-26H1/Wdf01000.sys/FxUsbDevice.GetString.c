/*
 * XREFs of ?GetString@FxUsbDevice@@QEAAJPEAG0EGPEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@@Z
 * Callers:
 *     imp_WdfUsbTargetDeviceAllocAndQueryString
 *     imp_WdfUsbTargetDeviceQueryString
 * Callees:
 *     ??0FxSyncRequest@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAUFxRequestContext@@PEAUWDFREQUEST__@@@Z
 *     ??1FxSyncRequest@@UEAA@XZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 *     ?ValidateTarget@FxRequestBase@@QEAAJPEAVFxIoTarget@@@Z
 *     ?VerifierSetFormatted@FxRequestBase@@QEAAXXZ
 *     memmove
 *     memset
 */

__int64 __fastcall FxUsbDevice::GetString(
        FxUsbDevice *this,
        unsigned __int16 *String,
        unsigned __int16 *NumCharacters,
        unsigned __int8 StringIndex,
        unsigned __int16 LangID,
        WDFREQUEST__ *Request,
        _WDF_REQUEST_SEND_OPTIONS *Options)
{
  _WDF_REQUEST_SEND_OPTIONS *p_options; // r12
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  FX_POOL **v12; // rdi
  int v13; // ebx
  unsigned __int8 v14; // r8
  int v15; // eax
  _FX_DRIVER_GLOBALS *v16; // rcx
  unsigned int v17; // ebx
  void *v18; // rax
  FX_POOL **v19; // rax
  _USB_COMMON_DESCRIPTOR *p_common; // rsi
  FxRequestBase *m_TrueRequest; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v23; // rdx
  __int64 bLength; // rax
  unsigned __int64 v25; // rdx
  unsigned __int16 v26; // ax
  _USB_COMMON_DESCRIPTOR common; // [rsp+34h] [rbp-CCh] BYREF
  _WDF_REQUEST_SEND_OPTIONS options; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v31; // [rsp+50h] [rbp-B0h] BYREF
  _URB_CONTROL_DESCRIPTOR_REQUEST urb; // [rsp+60h] [rbp-A0h] BYREF
  FxSyncRequest request; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+258h] [rbp+158h]

  p_options = Options;
  memset(&urb, 0, sizeof(urb));
  m_Globals = this->m_Globals;
  common = 0;
  options = 0LL;
  FxSyncRequest::FxSyncRequest(&request, m_Globals, 0LL, (unsigned __int64)Request);
  v12 = 0LL;
  v13 = FxRequestBase::ValidateTarget(request.m_TrueRequest, (unsigned __int64)this);
  if ( v13 >= 0 )
  {
    if ( String )
    {
      v15 = *NumCharacters;
      v16 = this->m_Globals;
      v31.m128i_i64[0] = 0LL;
      v31.m128i_i64[1] = 64LL;
      v17 = 2 * v15 + 2;
      v18 = retaddr;
      if ( !v16->FxPoolTrackingOn )
      {
        v18 = 0LL;
      }
      v19 = FxPoolAllocator(v16, &v16->FxPoolFrameworks, &v31, v17, v16->Tag, v18);
      v12 = v19;
      if ( !v19 )
      {
        v13 = -1073741670;
        goto $Done_25;
      }
      p_common = (_USB_COMMON_DESCRIPTOR *)v19;
    }
    else
    {
      v17 = 2;
      p_common = &common;
    }
    urb.Index = StringIndex;
    urb.LanguageId = LangID;
    *(_DWORD *)&urb.Hdr.Length = 721032;
    urb.TransferBufferLength = v17;
    urb.TransferBufferMDL = 0LL;
    urb.TransferBuffer = p_common;
    urb.DescriptorType = 3;
    urb.UrbLink = 0LL;
    if ( !Options )
    {
      options.Size = 16;
      p_options = &options;
      options.Flags = 1;
      options.Timeout = -20000000LL;
    }
    m_TrueRequest = request.m_TrueRequest;
    CurrentStackLocation = request.m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
    CurrentStackLocation[-1].FileObject = 0LL;
    m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
    m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
    v23 = (__int64)m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
    *(_QWORD *)(v23 - 64) = &urb;
    FxRequestBase::VerifierSetFormatted(m_TrueRequest, v23, v14);
    v13 = FxIoTarget::SubmitSync(this, request.m_TrueRequest, p_options, 0LL);
    if ( v13 >= 0 )
    {
      bLength = p_common->bLength;
      if ( (bLength & 1) != 0 || (unsigned __int8)bLength < 2u )
      {
        v13 = -1073741668;
      }
      else
      {
        v25 = (unsigned __int64)(bLength - 2) >> 1;
        if ( String )
        {
          v26 = *NumCharacters;
          *NumCharacters = v25;
          if ( v26 < (unsigned __int16)v25 )
          {
            LOWORD(v25) = v26;
            v13 = -2147483643;
          }
          memmove(String, &p_common[1], 2LL * (unsigned __int16)v25);
        }
        else
        {
          *NumCharacters = v25;
        }
      }
    }
    if ( v12 )
    {
      FxPoolFree(v12);
    }
  }
$Done_25:
  FxSyncRequest::~FxSyncRequest(&request);
  return (unsigned int)v13;
}
