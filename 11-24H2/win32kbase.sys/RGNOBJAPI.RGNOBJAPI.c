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
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  _DWORD *v13; // rdi
  char v14; // cl
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // [rsp+44h] [rbp-54h] BYREF
  char *v19; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF
  struct _RECTL v21; // [rsp+58h] [rbp-40h] BYREF
  __int64 v22; // [rsp+68h] [rbp-30h]

  v20 = (__int64)this;
  *(_QWORD *)this = 0LL;
  v8 = (char *)this + 8;
  *(_OWORD *)v8 = 0LL;
  *((_OWORD *)v8 + 1) = 0LL;
  PushThreadGuardedObject(
    v8,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64),
    (__int64)UnexpectedThreadTerminationHandler<RGNOBJAPI>::OnUnexpectedThreadTerminationStatic);
  v9 = HmgLock(a2, 4);
  *(_QWORD *)this = v9;
  v19 = (char *)this + 40;
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 12) = a3;
  if ( !v9 )
  {
    return this;
  }
  v10 = 1;
  if ( a4 && *(_WORD *)(v9 + 12) != 1 )
  {
    if ( (unsigned int)dword_1402AD018 > 5 && tlgKeywordOn((__int64)&dword_1402AD018, 0x400000000000LL) )
    {
      v18 = 0;
      v20 = 0x1000000LL;
      LODWORD(v19) = 82559;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1402AD018,
        byte_14028627C,
        v16,
        v17,
        (__int64)&v19,
        (__int64)&v20,
        (__int64)&v18);
    }
    goto LABEL_17;
  }
  v11 = HmgPentryFromPobj((_DWORD *)v9);
  v12 = GreDecodeUserModePointer(*(void **)(v11 + 16));
  v13 = (_DWORD *)v12;
  if ( v12 )
  {
    v21 = *(struct _RECTL *)v12;
    v22 = *(_QWORD *)(v12 + 16);
    v14 = _mm_cvtsi128_si32((__m128i)v21);
    if ( (v14 & 0x11) == 0x10 )
    {
      if ( (v14 & 0x20) == 0 )
      {
        goto LABEL_16;
      }
      if ( v21.top == 1 )
      {
        RGNOBJ::vSet(this);
LABEL_12:
        *v13 &= ~0x20u;
        goto LABEL_16;
      }
      if ( v21.top != 2 )
      {
        goto LABEL_16;
      }
      if ( ((v21.right & 0xF8000000) == 0 || (v21.right & 0xF8000000) == -134217728)
        && ((v22 & 0xF800000000000000uLL) == 0 || (HIDWORD(v22) & 0xF8000000) == -134217728)
        && (((v22 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
        && (((v21.bottom & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0 )
      {
        RGNOBJ::vSet(this, (struct _RECTL *)&v21.right);
        goto LABEL_12;
      }
    }
    v10 = 0;
  }
LABEL_16:
  if ( !v10 )
  {
LABEL_17:
    OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  return this;
}
