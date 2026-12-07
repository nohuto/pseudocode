/*
 * XREFs of ?AddInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 * Callers:
 *     ??0InkProcessor@@AEAA@XZ
 *     ?OnDeviceAttached@InkProcessor@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@@Z
 */

__int64 __fastcall InkFeedbackServer::AddInkFeedbackProvider(
        InkFeedbackServer *this,
        struct InkFeedbackProviderBase *a2,
        __int64 a3,
        __int64 a4)
{
  InkFeedbackServer **v4; // r8
  InkFeedbackServer *v5; // rax
  const size_t *v6; // rax
  int v8; // [rsp+50h] [rbp+8h] BYREF
  struct InkFeedbackProviderBase *v9; // [rsp+58h] [rbp+10h] BYREF
  const size_t *v10; // [rsp+60h] [rbp+18h] BYREF
  const size_t *v11; // [rsp+68h] [rbp+20h] BYREF

  v4 = (InkFeedbackServer **)*((_QWORD *)this + 1);
  v5 = (struct InkFeedbackProviderBase *)((char *)a2 + 8);
  if ( *v4 != this )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v5 = this;
  *((_QWORD *)a2 + 2) = v4;
  *v4 = v5;
  *((_QWORD *)this + 1) = v5;
  if ( (unsigned int)dword_1403BFD40 > 4 )
  {
    v6 = (const size_t *)*((_QWORD *)a2 + 6);
    v8 = 0;
    v10 = v6;
    v11 = (const size_t *)"Added ink feedback provider";
    v9 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      (__int64)this,
      byte_14038DC7D,
      (__int64)v4,
      a4,
      (__int64)&v8,
      &v11,
      &v10,
      (__int64)&v9);
  }
  return 0LL;
}
