/*
 * XREFs of ?ProcessInkFeedbackCommand@HideInkCursorProvider@@UEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??_GActiveCommand@InkFeedbackProviderBase@@QEAAPEAXI@Z
 *     ?AddActiveCommand@InkFeedbackProviderBase@@IEAAXPEAVActiveCommand@1@@Z
 *     ?DoHideInkCursorStart@HideInkCursorProvider@@AEAAJPEBUIFC_HIDE_INK_CURSOR_START_DATA@@@Z
 *     ?DoHideInkCursorStop@HideInkCursorProvider@@AEAAJPEBUIFC_HIDE_INK_CURSOR_STOP_DATA@@@Z
 *     ?FindActiveCommandByTargetPointerId@InkFeedbackProviderBase@@IEBAPEAVActiveCommand@1@W4INK_FEEDBACK_COMMAND@@I@Z
 *     ?RemoveAndReleaseActiveCommand@InkFeedbackProviderBase@@IEAAXPEAPEAVActiveCommand@1@@Z
 */

__int64 __fastcall HideInkCursorProvider::ProcessInkFeedbackCommand(__int64 a1, int a2, int *a3, __int64 a4)
{
  int v6; // edx
  int v7; // ebx
  __int64 v9; // rax
  const struct IFC_HIDE_INK_CURSOR_START_DATA *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  InkFeedbackProviderBase::ActiveCommand *v13; // rsi
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  const struct IFC_HIDE_INK_CURSOR_STOP_DATA *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  int v21; // [rsp+50h] [rbp-20h] BYREF
  const size_t *v22; // [rsp+58h] [rbp-18h] BYREF
  const size_t *v23; // [rsp+60h] [rbp-10h] BYREF
  struct InkFeedbackProviderBase::ActiveCommand *ActiveCommandByTargetPointerId; // [rsp+68h] [rbp-8h] BYREF
  int v25; // [rsp+88h] [rbp+18h] BYREF

  v6 = a2 - 3;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (_DWORD)a4 == 4 )
    {
      if ( (unsigned int)dword_1403BFD40 > 4 )
      {
        v16 = *a3;
        v21 = 0;
        v25 = v16;
        v23 = *(const size_t **)(a1 + 48);
        ActiveCommandByTargetPointerId = (struct InkFeedbackProviderBase::ActiveCommand *)"Processing ink feedback comman"
                                                                                          "d: IFC_HIDE_INK_CURSOR_STOP...";
        v22 = (const size_t *)a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          a1,
          byte_14038DADD,
          (__int64)a3,
          a4,
          (__int64)&v21,
          (const size_t **)&ActiveCommandByTargetPointerId,
          &v23,
          (__int64)&v22,
          (__int64)&v25);
      }
      ActiveCommandByTargetPointerId = (struct InkFeedbackProviderBase::ActiveCommand *)InkFeedbackProviderBase::FindActiveCommandByTargetPointerId(
                                                                                          a1,
                                                                                          3,
                                                                                          *a3);
      if ( ActiveCommandByTargetPointerId )
      {
        v7 = HideInkCursorProvider::DoHideInkCursorStop((HideInkCursorProvider *)a1, v17, v18, v19);
        InkFeedbackProviderBase::RemoveAndReleaseActiveCommand(
          (InkFeedbackProviderBase *)a1,
          &ActiveCommandByTargetPointerId);
        return (unsigned int)v7;
      }
      return (unsigned int)-1073741823;
    }
    return (unsigned int)-1073741811;
  }
  if ( (_DWORD)a4 != 4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)dword_1403BFD40 > 4 )
  {
    v20 = *a3;
    v21 = 0;
    v25 = v20;
    v23 = *(const size_t **)(a1 + 48);
    v22 = (const size_t *)"Processing ink feedback command: IFC_HIDE_INK_CURSOR_START...";
    ActiveCommandByTargetPointerId = (struct InkFeedbackProviderBase::ActiveCommand *)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      a1,
      byte_14038DADD,
      (__int64)a3,
      a4,
      (__int64)&v21,
      &v22,
      &v23,
      (__int64)&ActiveCommandByTargetPointerId,
      (__int64)&v25);
  }
  if ( InkFeedbackProviderBase::FindActiveCommandByTargetPointerId(a1, 3, *a3) )
  {
    return (unsigned int)-1073741823;
  }
  v9 = Win32AllocPoolZInit(32LL, 1349217865LL);
  v13 = (InkFeedbackProviderBase::ActiveCommand *)v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 16) = 0;
    *(_DWORD *)(v9 + 20) = 0;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)v9 = 0LL;
    *(_DWORD *)(v9 + 16) = 3;
    *(_DWORD *)(v9 + 20) = *a3;
    *(_QWORD *)(v9 + 24) = KeGetCurrentThread();
    v7 = HideInkCursorProvider::DoHideInkCursorStart((HideInkCursorProvider *)a1, v10, v11, v12);
    if ( v7 < 0 )
    {
      InkFeedbackProviderBase::ActiveCommand::`scalar deleting destructor'(v13);
    }
    else
    {
      InkFeedbackProviderBase::AddActiveCommand((InkFeedbackProviderBase *)a1, v13, v14, v15);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v7;
}
