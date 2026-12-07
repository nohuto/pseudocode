/*
 * XREFs of ?ValidatePointer@InkDevice@@AEBAJI@Z
 * Callers:
 *     ?PreProcessInkFeedbackCommand_NoLock@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?GetPointerInfoByPointerId@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 *     _tlgKeywordOn
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall InkDevice::ValidatePointer(InkDevice *this, unsigned __int16 a2)
{
  int PointerInfoByPointerId; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 UserSessionState; // rbx
  struct tagPOINTER_INFO *v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  PointerInfoByPointerId = GetPointerInfoByPointerId(a2, (const struct tagPOINTER_INFO **)&v11);
  if ( PointerInfoByPointerId >= 0 )
  {
    v4 = *(_QWORD *)(HMValidateHandleNoSecure((int)v11->sourceDevice, 19) + 480);
    if ( *(_DWORD *)(v4 + 24) != 5 )
    {
      return (unsigned int)-1073741811;
    }
    v5 = *(_QWORD *)(v4 + 16);
    v6 = *(_DWORD *)(v5 + 1992);
    if ( v6 != 0x80000000 && v6 != 11 && v6 != 13 )
    {
      return (unsigned int)-1073741811;
    }
    v7 = *(_QWORD *)(v5 + 464);
    if ( *(unsigned __int16 *)(v7 + 112) != *((_DWORD *)this + 34)
      || *(unsigned __int16 *)(v7 + 110) != *((_DWORD *)this + 33) )
    {
      return (unsigned int)-1073741823;
    }
    v8 = *(_QWORD **)(v4 + 408);
    if ( v8 && *v8 )
    {
      UserSessionState = W32GetUserSessionState(v4, v7);
      if ( !*(_BYTE *)(UserSessionState + 20536) )
      {
        if ( (unsigned int)dword_1403BFD40 > 5 && tlgKeywordOn((__int64)&dword_1403BFD40, 0x400000000000LL) )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1403BFD40,
            byte_14038DD3E);
        }
        *(_BYTE *)(UserSessionState + 20536) = 1;
      }
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)PointerInfoByPointerId;
}
