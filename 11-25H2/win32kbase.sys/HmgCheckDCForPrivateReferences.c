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

__int64 __fastcall HmgCheckDCForPrivateReferences(struct OBJECT **this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  struct OBJECT *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  struct HPATH__ *v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // [rsp+40h] [rbp-59h] BYREF
  int v49; // [rsp+44h] [rbp-55h] BYREF
  int v50; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v51[8]; // [rsp+50h] [rbp-49h] BYREF
  struct OBJECT *v52; // [rsp+58h] [rbp-41h]
  __int64 v53; // [rsp+D0h] [rbp+37h] BYREF
  int v54; // [rsp+D8h] [rbp+3Fh]

  v4 = a2;
  W32GetSessionState(this, a2, a3, a4);
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[17], v4, v6, v7) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[18], v4, v8, v9) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[19], v4, v10, v11) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[11], v4, v12, v13) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[141], v4, v14, v15) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[148], v4, v16, v17) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[20], v4, v18, v19) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[147], v4, v20, v21) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[21], v4, v22, v23) )
  {
    return 1LL;
  }
  v24 = DC::prgnRao((DC *)this);
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(v24, v4, v25, v26)
    || (unsigned int)HmgIsObjectOwnedByW32Pid(this[62], v4, v27, v28)
    || (unsigned int)HmgIsObjectOwnedByW32Pid(this[262], v4, v29, v30) )
  {
    return 1LL;
  }
  if ( (unsigned int)HmgIsObjectOwnedByW32Pid(this[12], v4, v31, v32) )
  {
    if ( (unsigned int)dword_1402ADFA8 > 5 && tlgKeywordOn((__int64)&dword_1402ADFA8, 0x400000000000LL) )
    {
      v48 = 0;
      v49 = 1;
      v53 = 0x1000000LL;
      v50 = 83417;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v35,
        byte_1402873F5,
        v36,
        v37,
        (__int64)&v50,
        (__int64)&v53,
        (__int64)&v49,
        (__int64)&v48);
    }
    return 1LL;
  }
  v39 = this[25];
  if ( v39 )
  {
    XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v51, v39, v33, v34);
    if ( (unsigned int)HmgIsObjectOwnedByW32Pid(v52, v4, v40, v41) )
    {
      v53 = 0x102F1D3C3LL;
      v54 = 1;
      RtlLogUnexpectedCodepath((__int64)&v53);
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v51, v45, v46, v47);
      return 1LL;
    }
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v51, v42, v43, v44);
  }
  return 0LL;
}
