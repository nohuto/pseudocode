/*
 * XREFs of ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 * Callers:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     bDeleteRegion
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreEqualRgn
 *     GreGetRegionData
 *     GreGetRgnBox
 *     GreIsValidRegion
 *     GreOffsetRgn
 *     GrePtInRegion
 *     GreRectInRegion
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetRectRgn
 *     InitializeGre
 *     NtGdiDeleteObjectApp
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     HmgLock
 *     HmgPentryFromPobj
 *     PushThreadGuardedObject
 */

RGNOBJAPI *__fastcall RGNOBJAPI::RGNOBJAPI(RGNOBJAPI *this, __int64 a2, int a3, int a4)
{
  char *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // ebx
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  _DWORD *v19; // rdi
  char v20; // cl
  int v22; // [rsp+44h] [rbp-54h] BYREF
  char *v23; // [rsp+48h] [rbp-50h] BYREF
  __int64 v24; // [rsp+50h] [rbp-48h] BYREF
  struct _RECTL v25; // [rsp+58h] [rbp-40h] BYREF
  __int64 v26; // [rsp+68h] [rbp-30h]

  v24 = (__int64)this;
  *(_QWORD *)this = 0LL;
  v8 = (char *)this + 8;
  *(_OWORD *)v8 = 0LL;
  *((_OWORD *)v8 + 1) = 0LL;
  PushThreadGuardedObject(
    v8,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64),
    (__int64)UnexpectedThreadTerminationHandler<RGNOBJAPI>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v9) = 4;
  v12 = HmgLock(a2, v9, v10, v11);
  *(_QWORD *)this = v12;
  v23 = (char *)this + 40;
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 12) = a3;
  if ( !v12 )
  {
    return this;
  }
  v16 = 1;
  if ( a4 && *(_WORD *)(v12 + 12) != 1 )
  {
    if ( (unsigned int)dword_1402ADFA8 > 5 && tlgKeywordOn((__int64)&dword_1402ADFA8, 0x400000000000LL) )
    {
      v22 = 0;
      v24 = 0x1000000LL;
      LODWORD(v23) = 82559;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1402ADFA8,
        byte_14028727C,
        v14,
        v15,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v22);
    }
    goto LABEL_17;
  }
  v17 = HmgPentryFromPobj((_DWORD *)v12);
  v18 = GreDecodeUserModePointer(*(void **)(v17 + 16));
  v19 = (_DWORD *)v18;
  if ( v18 )
  {
    v25 = *(struct _RECTL *)v18;
    v26 = *(_QWORD *)(v18 + 16);
    v20 = _mm_cvtsi128_si32((__m128i)v25);
    if ( (v20 & 0x11) == 0x10 )
    {
      if ( (v20 & 0x20) == 0 )
      {
        goto LABEL_16;
      }
      if ( v25.top == 1 )
      {
        RGNOBJ::vSet(this);
LABEL_12:
        *v19 &= ~0x20u;
        goto LABEL_16;
      }
      if ( v25.top != 2 )
      {
        goto LABEL_16;
      }
      v13 = 4160749568LL;
      if ( ((v25.right & 0xF8000000) == 0 || (v25.right & 0xF8000000) == -134217728)
        && ((v26 & 0xF800000000000000uLL) == 0 || (HIDWORD(v26) & 0xF8000000) == -134217728) )
      {
        v14 = 4160749567LL;
        if ( (((v26 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
          && (((v25.bottom & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0 )
        {
          RGNOBJ::vSet(this, (struct _RECTL *)&v25.right);
          goto LABEL_12;
        }
      }
    }
    v16 = 0;
  }
LABEL_16:
  if ( !v16 )
  {
LABEL_17:
    OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this, v13, v14, v15);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  return this;
}
