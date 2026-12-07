/*
 * XREFs of ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?vClient@UMPDOBJ@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

_QWORD *__fastcall UMPDDrvEnableSurface(struct DHPDEV__ *a1)
{
  _QWORD *v1; // rdi
  UMPDOBJ *v3; // rbx
  int v4; // eax
  __int64 v5; // rsi
  struct _GRETHREAD *CurrentThread; // rax
  ThreadRestrictNewHandlesRegion *v7; // r9
  __int64 *v8; // r9
  __int64 v9; // rcx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r10d
  int *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // r10d
  size_t Size; // [rsp+28h] [rbp-39h]
  int *v21; // [rsp+40h] [rbp-21h]
  int v22; // [rsp+48h] [rbp-19h] BYREF
  int v23; // [rsp+4Ch] [rbp-15h] BYREF
  __int64 v24; // [rsp+50h] [rbp-11h] BYREF
  __int64 v25; // [rsp+58h] [rbp-9h] BYREF
  UMPDOBJ *v26; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v27[32]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v28; // [rsp+88h] [rbp+27h]
  _DWORD Src[2]; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v30; // [rsp+98h] [rbp+37h]
  __int64 v31; // [rsp+A0h] [rbp+3Fh]
  struct DHPDEV__ *v32; // [rsp+A8h] [rbp+47h]

  v1 = 0LL;
  *(_WORD *)((char *)Src + 1) = 0;
  HIBYTE(Src[0]) = 0;
  v30 = 0LL;
  v24 = 0LL;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v26);
  v3 = v26;
  *(_WORD *)((char *)Src + 1) = 0;
  HIBYTE(Src[0]) = 0;
  v30 = 0LL;
  if ( !v26 )
  {
    goto LABEL_41;
  }
  Src[1] = 3;
  LOBYTE(Src[0]) = 0;
  v31 = *(_QWORD *)v26;
  v32 = a1;
  LODWORD(Size) = 8;
  v4 = UMPDOBJ::Thunk(v26, Src, 0x20u, &v24, Size);
  v5 = v24;
  if ( v4 == -1 )
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    goto LABEL_40;
  }
  SURFREF::SURFREF((SURFREF *)v27, v5);
  if ( !v28 )
  {
    v5 = 0LL;
LABEL_39:
    SURFREF::~SURFREF((SURFREF *)v27);
LABEL_40:
    v1 = (_QWORD *)v5;
    goto LABEL_41;
  }
  CurrentThread = GreGetCurrentThread();
  if ( !CurrentThread )
  {
    goto LABEL_21;
  }
  v7 = (ThreadRestrictNewHandlesRegion *)*((_QWORD *)CurrentThread + 42);
  if ( !v7 )
  {
    goto LABEL_21;
  }
  if ( !ThreadRestrictNewHandlesRegion::InRegion(v7, (unsigned __int16)v5 | ((unsigned int)v5 >> 8) & 0xFF0000)
    && !(unsigned __int8)ThreadRestrictNewHandlesRegion::Protect(*v8, v5) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9);
    SURFREF::~SURFREF((SURFREF *)v27);
    XUMPDOBJ::~XUMPDOBJ((char ***)&v26);
    return 0LL;
  }
  v11 = v28;
  if ( *(_DWORD *)(v28 + 8) == 1 )
  {
    if ( !*(_QWORD *)(v28 + 48) )
    {
      if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
      {
        goto LABEL_21;
      }
      v22 = 73876;
      goto LABEL_19;
    }
    v17 = *(unsigned int *)(v28 + 112);
    if ( (v17 & 0x40000) == 0 )
    {
      if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
      {
        goto LABEL_21;
      }
      v22 = 71980;
LABEL_19:
      v21 = (int *)&v24;
      v16 = &v22;
      LODWORD(v24) = 0;
      goto LABEL_20;
    }
    if ( *(_WORD *)(v28 + 100) == 1 && (v17 & 0x29) != 0x29 )
    {
      v5 = 0LL;
    }
    if ( (v17 & 0x4000000) != 0 )
    {
      if ( (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
      {
        LODWORD(v24) = 0;
        v23 = v19;
        v25 = 0x1000000LL;
        v22 = 64770;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v17,
          byte_14038E5D2,
          v18,
          v11,
          (__int64)&v22,
          (__int64)&v25,
          (__int64)&v23,
          (__int64)&v24);
        v11 = v28;
      }
      v5 = 0LL;
    }
    if ( *((_BYTE *)v3 + 456) )
    {
      if ( v11 )
      {
        v1 = (_QWORD *)(v11 + 24);
      }
      UMPDOBJ::vClient((UMPDOBJ *)v17, v1);
    }
    goto LABEL_39;
  }
  if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
  {
    goto LABEL_21;
  }
  v22 = 0;
  v21 = &v22;
  LODWORD(v24) = 75758;
  v16 = (int *)&v24;
LABEL_20:
  v23 = v15;
  v25 = 0x1000000LL;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
    v12,
    byte_14038E5D2,
    v13,
    v14,
    (__int64)v16,
    (__int64)&v25,
    (__int64)&v23,
    (__int64)v21);
LABEL_21:
  SURFREF::~SURFREF((SURFREF *)v27);
LABEL_41:
  XUMPDOBJ::~XUMPDOBJ((char ***)&v26);
  return v1;
}
