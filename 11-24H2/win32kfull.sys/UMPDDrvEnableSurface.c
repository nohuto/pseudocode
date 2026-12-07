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
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  ThreadRestrictNewHandlesRegion *v9; // r9
  __int64 *v10; // r9
  __int64 v11; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // r10d
  int *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // r10d
  size_t Size; // [rsp+28h] [rbp-39h]
  int *v23; // [rsp+40h] [rbp-21h]
  int v24; // [rsp+48h] [rbp-19h] BYREF
  int v25; // [rsp+4Ch] [rbp-15h] BYREF
  __int64 v26; // [rsp+50h] [rbp-11h] BYREF
  __int64 v27; // [rsp+58h] [rbp-9h] BYREF
  UMPDOBJ *v28; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v29[32]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v30; // [rsp+88h] [rbp+27h]
  _DWORD v31[2]; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v32; // [rsp+98h] [rbp+37h]
  __int64 v33; // [rsp+A0h] [rbp+3Fh]
  struct DHPDEV__ *v34; // [rsp+A8h] [rbp+47h]

  v1 = 0LL;
  *(_WORD *)((char *)v31 + 1) = 0;
  HIBYTE(v31[0]) = 0;
  v32 = 0LL;
  v26 = 0LL;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v28);
  v3 = v28;
  *(_WORD *)((char *)v31 + 1) = 0;
  HIBYTE(v31[0]) = 0;
  v32 = 0LL;
  if ( !v28 )
  {
    goto LABEL_41;
  }
  v31[1] = 3;
  LOBYTE(v31[0]) = 0;
  v33 = *(_QWORD *)v28;
  v34 = a1;
  LODWORD(Size) = 8;
  v4 = UMPDOBJ::Thunk(v28, v31, 0x20u, &v26, Size);
  v5 = v26;
  if ( v4 == -1 )
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    goto LABEL_40;
  }
  SURFREF::SURFREF((SURFREF *)v29, v5);
  if ( !v30 )
  {
    v5 = 0LL;
LABEL_39:
    SURFREF::~SURFREF((SURFREF *)v29);
LABEL_40:
    v1 = (_QWORD *)v5;
    goto LABEL_41;
  }
  CurrentThread = GreGetCurrentThread(v7, v6);
  if ( !CurrentThread )
  {
    goto LABEL_21;
  }
  v9 = (ThreadRestrictNewHandlesRegion *)*((_QWORD *)CurrentThread + 42);
  if ( !v9 )
  {
    goto LABEL_21;
  }
  if ( !ThreadRestrictNewHandlesRegion::InRegion(v9, (unsigned __int16)v5 | ((unsigned int)v5 >> 8) & 0xFF0000)
    && !(unsigned __int8)ThreadRestrictNewHandlesRegion::Protect(*v10, v5) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v11);
    SURFREF::~SURFREF((SURFREF *)v29);
    XUMPDOBJ::~XUMPDOBJ((char ***)&v28);
    return 0LL;
  }
  v13 = v30;
  if ( *(_DWORD *)(v30 + 8) == 1 )
  {
    if ( !*(_QWORD *)(v30 + 48) )
    {
      if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
      {
        goto LABEL_21;
      }
      v24 = 73876;
      goto LABEL_19;
    }
    v19 = *(unsigned int *)(v30 + 112);
    if ( (v19 & 0x40000) == 0 )
    {
      if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
      {
        goto LABEL_21;
      }
      v24 = 71980;
LABEL_19:
      v23 = (int *)&v26;
      v18 = &v24;
      LODWORD(v26) = 0;
      goto LABEL_20;
    }
    if ( *(_WORD *)(v30 + 100) == 1 && (v19 & 0x29) != 0x29 )
    {
      v5 = 0LL;
    }
    if ( (v19 & 0x4000000) != 0 )
    {
      if ( (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
      {
        LODWORD(v26) = 0;
        v25 = v21;
        v27 = 0x1000000LL;
        v24 = 64770;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v19,
          byte_14038D58C,
          v20,
          v13,
          (__int64)&v24,
          (__int64)&v27,
          (__int64)&v25,
          (__int64)&v26);
        v13 = v30;
      }
      v5 = 0LL;
    }
    if ( *((_BYTE *)v3 + 456) )
    {
      if ( v13 )
      {
        v1 = (_QWORD *)(v13 + 24);
      }
      UMPDOBJ::vClient((UMPDOBJ *)v19, v1);
    }
    goto LABEL_39;
  }
  if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
  {
    goto LABEL_21;
  }
  v24 = 0;
  v23 = &v24;
  LODWORD(v26) = 75758;
  v18 = (int *)&v26;
LABEL_20:
  v25 = v17;
  v27 = 0x1000000LL;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
    v14,
    byte_14038D58C,
    v15,
    v16,
    (__int64)v18,
    (__int64)&v27,
    (__int64)&v25,
    (__int64)v23);
LABEL_21:
  SURFREF::~SURFREF((SURFREF *)v29);
LABEL_41:
  XUMPDOBJ::~XUMPDOBJ((char ***)&v28);
  return v1;
}
