/*
 * XREFs of ?OnDeviceAttached@InkProcessor@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@55@Z
 *     ??0InkDevice@@QEAA@XZ
 *     ??_EInkDevice@@UEAAPEAXI@Z
 *     ?AddInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 *     ?Initialize@InkDevice@@UEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall InkProcessor::OnDeviceAttached(InkProcessor *this, struct RawInputManagerDeviceObject *a2)
{
  int v4; // ebx
  InkDevice *v5; // rax
  __int64 v6; // rdx
  InkDevice *v7; // rax
  InkDevice *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  InkProcessor **v11; // rdx
  InkProcessor *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  InkDevice *v17; // [rsp+50h] [rbp-38h] BYREF
  const size_t *v18; // [rsp+58h] [rbp-30h] BYREF
  int v19; // [rsp+90h] [rbp+8h] BYREF
  struct RawInputManagerDeviceObject *v20; // [rsp+A0h] [rbp+18h] BYREF
  _QWORD *v21; // [rsp+A8h] [rbp+20h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( *((_BYTE *)this + 8) )
  {
    v5 = (InkDevice *)Win32AllocPoolZInit(168LL, 1349217865LL);
    if ( v5 && (v7 = InkDevice::InkDevice(v5, v6), (v8 = v7) != 0LL) )
    {
      v4 = InkDevice::Initialize(v7, a2);
      if ( v4 < 0 )
      {
        InkDevice::`vector deleting destructor'(v8, 1);
      }
      else
      {
        v11 = (InkProcessor **)*((_QWORD *)this + 3);
        v12 = (InkDevice *)((char *)v8 + 88);
        if ( *v11 != (InkProcessor *)((char *)this + 16) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v12 = (char *)this + 16;
        *((_QWORD *)v8 + 12) = v11;
        *v11 = v12;
        *((_QWORD *)this + 3) = v12;
        InkFeedbackServer::AddInkFeedbackProvider(
          (InkProcessor *)((char *)this + 96),
          (InkDevice *)((char *)v8 + 32),
          v9,
          v10);
        if ( (unsigned int)dword_1403BFD40 > 4 )
        {
          v20 = a2;
          v18 = (const size_t *)"Ink device attached";
          v21 = (_QWORD *)((char *)v8 + 32);
          v17 = v8;
          v19 = v4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v13,
            byte_14038D965,
            v14,
            v15,
            (__int64)&v19,
            &v18,
            (__int64)&v17,
            (__int64)&v21,
            (__int64)&v20);
        }
      }
    }
    else
    {
      v4 = -1073741801;
    }
  }
  else
  {
    v4 = -1073741823;
  }
  W32ReleasePushLockExclusiveEx(this, 0);
  return (unsigned int)v4;
}
