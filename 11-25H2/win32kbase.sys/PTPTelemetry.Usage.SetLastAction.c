/*
 * XREFs of ?SetLastAction@Usage@PTPTelemetry@@SAXW4tagPTP_ACTION@@@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@334@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     EtwTraceTouchpadGestureDetected
 */

int __fastcall PTPTelemetry::Usage::SetLastAction(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  LONGLONG v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 UserSessionState; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rax
  _DWORD *v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // r8
  unsigned int v24; // [rsp+58h] [rbp-19h] BYREF
  int v25; // [rsp+5Ch] [rbp-15h] BYREF
  LONGLONG v26; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-9h] BYREF
  __int64 v28; // [rsp+70h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+88h] [rbp+17h] BYREF
  void *v31; // [rsp+98h] [rbp+27h]
  int v32; // [rsp+A0h] [rbp+2Fh]
  int v33; // [rsp+A4h] [rbp+33h]
  int *v34; // [rsp+A8h] [rbp+37h]
  __int64 v35; // [rsp+B0h] [rbp+3Fh]

  v2 = a1;
  v3 = W32GetUserSessionState(a1, a2) + 3296;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v5 = PerformanceCounter.QuadPart - _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 16), 0LL, 0LL);
  v6 = (unsigned __int64)(1000 * v5) % gliQpcFreq.QuadPart;
  if ( (__int64)((unsigned __int64)(1000 * v5) / gliQpcFreq.QuadPart) <= 500 )
  {
    _InterlockedCompareExchange64((volatile signed __int64 *)v3, 0LL, 0LL);
    _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 8), 0LL, 0LL);
    v15 = *(_DWORD *)(v3 + 28);
    if ( (unsigned int)dword_1402ADFA8 > 5 && tlgKeywordOn((__int64)&dword_1402ADFA8, 0x400000000000LL) )
    {
      v24 = v15;
      v25 = v2;
      v20 = v16 - v19;
      v28 = v17;
      v21 = 1000 * (v16 - v19);
      v22 = v16 - v18;
      v26 = v21 / gliQpcFreq.QuadPart;
      v27 = (unsigned __int64)(1000 * v22) / gliQpcFreq.QuadPart;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v20,
        byte_14028E4BE,
        v22,
        v17,
        (__int64)&v28,
        (__int64)&v25,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v24);
    }
  }
  UserSessionState = W32GetUserSessionState(v5, v6);
  v10 = W32GetUserSessionState(v9, v8);
  if ( *(_DWORD *)(v10 + 13288) || *(_QWORD *)(v10 + 13264) || *(__int64 *)(v10 + 13248) <= 0 )
  {
    *(_DWORD *)(UserSessionState + 13292) = v2;
  }
  else
  {
    *(_DWORD *)(UserSessionState + 13288) = v2;
  }
  v13 = (_DWORD *)W32GetUserSessionState(v12, v11);
  v14 = v13 + 3274;
  if ( v2 > 16 )
  {
    if ( v2 <= 22 )
    {
      switch ( v2 )
      {
        case 22:
          ++v13[3281];
          break;
        case 17:
          ++v13[3284];
          break;
        case 18:
          ++v13[3278];
          break;
        case 19:
          ++v13[3279];
          break;
        case 20:
          ++v13[3282];
          break;
        default:
          ++v13[3283];
          break;
      }
    }
    else
    {
      switch ( v2 )
      {
        case 23:
          ++v13[3292];
          break;
        case 24:
          ++v13[3293];
          break;
        case 25:
          ++v13[3277];
          break;
        case 26:
          ++v13[3294];
          break;
        case 27:
          ++v13[3291];
          break;
        default:
          goto LABEL_21;
      }
    }
    goto LABEL_34;
  }
  if ( v2 == 16 )
  {
    ++v13[3280];
    goto LABEL_34;
  }
  if ( v2 <= 7 )
  {
    switch ( v2 )
    {
      case 7:
        ++v13[3275];
        break;
      case 1:
        ++v13[3287];
        break;
      case 2:
        ++v13[3288];
        break;
      case 3:
        ++v13[3289];
        break;
      case 4:
        ++v13[3290];
        break;
      case 5:
        ++v13[3285];
        break;
      case 6:
        ++v13[3286];
        break;
      default:
        goto LABEL_21;
    }
    goto LABEL_34;
  }
  switch ( v2 )
  {
    case 8:
      ++v13[3276];
      goto LABEL_34;
    case 9:
      ++*v14;
      ++v13[3299];
      LODWORD(v13) = EtwTraceTouchpadGestureDetected((__int64)v14);
      break;
    case 10:
      ++v13[3297];
      return (int)v13;
    case 11:
      ++v13[3295];
      goto LABEL_34;
    case 12:
      ++v13[3296];
LABEL_34:
      ++v13[3299];
      break;
  }
LABEL_21:
  if ( (unsigned int)dword_1402ADFA8 > 5 )
  {
    v25 = v2;
    v34 = &v25;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402ADFB0;
    v35 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1402ADFB0;
    v31 = &unk_14028E532;
    UserData.Reserved = 2;
    v32 = 25;
    v33 = 1;
    v24 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v13) = EtwWriteTransfer(qword_1402ADFC8, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  return (int)v13;
}
