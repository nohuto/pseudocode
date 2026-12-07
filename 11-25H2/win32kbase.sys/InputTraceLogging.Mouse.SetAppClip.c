/*
 * XREFs of ?SetAppClip@Mouse@InputTraceLogging@@SAXAEBUtagRECT@@@Z
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 */

void __fastcall InputTraceLogging::Mouse::SetAppClip(const struct tagRECT *a1, __int64 a2, __int64 a3, __int64 a4)
{
  LONG v4[6]; // [rsp+40h] [rbp-18h] BYREF
  LONG bottom; // [rsp+68h] [rbp+10h] BYREF
  LONG right; // [rsp+70h] [rbp+18h] BYREF
  LONG top; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1402ADF38 > 4 && (qword_1402ADF48 & 0x40) != 0 && (qword_1402ADF50 & 0x40) == qword_1402ADF50 )
  {
    bottom = a1->bottom;
    right = a1->right;
    top = a1->top;
    v4[0] = a1->left;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1402ADF38,
      byte_14028DE9B,
      a3,
      a4,
      (__int64)v4,
      (__int64)&top,
      (__int64)&right,
      (__int64)&bottom);
  }
}
