/*
 * XREFs of HmgCheckDCForPrivateReferences
 * Callers:
 *     ?vCleanupDCs@@YAXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     HmgIsObjectOwnedByW32Pid
 */

__int64 __fastcall HmgCheckDCForPrivateReferences(struct OBJECT **this, int a2)
{
  struct OBJECT *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct HPATH__ *v9; // rdx
  int v10; // [rsp+40h] [rbp-59h] BYREF
  int v11; // [rsp+44h] [rbp-55h] BYREF
  int v12; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-49h] BYREF
  struct OBJECT *v14; // [rsp+58h] [rbp-41h]
  __int64 v15; // [rsp+D0h] [rbp+37h] BYREF
  int v16; // [rsp+D8h] [rbp+3Fh]

  W32GetSessionState(this);
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[17], a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[18], a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[19], a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[11], a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[141], a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[148], a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[20], a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[147], a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[21], a2) )
  {
    return 1LL;
  }
  v4 = DC::prgnRao((DC *)this);
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(v4, a2)
    || (unsigned int)HmgIsObjectOwnedByW32Pid(this[62], a2)
    || (unsigned int)HmgIsObjectOwnedByW32Pid(this[262], a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[12], a2) )
  {
    if ( (unsigned int)dword_1402AD018 > 5 && tlgKeywordOn((__int64)&dword_1402AD018, 0x400000000000LL) )
    {
      v10 = 0;
      v11 = 1;
      v15 = 0x1000000LL;
      v12 = 83417;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v5,
        byte_1402863F5,
        v6,
        v7,
        (__int64)&v12,
        (__int64)&v15,
        (__int64)&v11,
        (__int64)&v10);
    }
    return 1LL;
  }
  v9 = this[25];
  if ( v9 )
  {
    XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v13, v9);
    if ( (unsigned int)HmgIsObjectOwnedByW32Pid(v14, a2) )
    {
      v15 = 0x102F1D3C3LL;
      v16 = 1;
      RtlLogUnexpectedCodepath((__int64)&v15);
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v13);
      return 1LL;
    }
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v13);
  }
  return 0LL;
}
