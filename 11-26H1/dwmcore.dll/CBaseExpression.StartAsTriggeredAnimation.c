/*
 * XREFs of ?StartAsTriggeredAnimation@CBaseExpression@@UEAAJXZ
 * Callers:
 *     ?StartAsTriggeredAnimation@CKeyframeAnimation@@UEAAJXZ
 *     ?StartAsTriggeredAnimation@CNaturalAnimation@@UEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?AddTriggeredAnimation@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall CBaseExpression::StartAsTriggeredAnimation(CBaseExpression *this)
{
  char v1; // al
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int8 *v6; // rdx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  CBaseExpression *v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_BYTE *)this + 216);
  if ( (v1 & 8) != 0 )
  {
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
    {
      v6 = (unsigned __int8 *)&unk_1803D051A;
      goto LABEL_11;
    }
  }
  else
  {
    if ( (v1 & 0x20) != 0 )
    {
      *((_DWORD *)this + 56) = 0;
      *((_BYTE *)this + 216) = v1 | 1;
      *((_QWORD *)this + 20) = 0LL;
      *((_QWORD *)this + 21) = 0LL;
    }
    else
    {
      CExpressionManager::AddTriggeredAnimation(*(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL), this);
    }
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
    {
      v6 = (unsigned __int8 *)&unk_1803D0494;
LABEL_11:
      v8 = *((_DWORD *)this + 55);
      v9 = this;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v3,
        v6,
        v4,
        v5,
        (__int64)&v8,
        (__int64)&v9);
    }
  }
  return 0LL;
}
