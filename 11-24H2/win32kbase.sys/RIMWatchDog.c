/*
 * XREFs of RIMWatchDog
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333AEBU?$_tlgWrapperByVal@$03@@@Z
 *     _tlgKeywordOn
 *     RIMArmWatchDog
 *     RIMDisArmWatchDog
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqqD
 *     WPP_RECORDER_AND_TRACE_SF_qqqDqSq
 */

void __fastcall RIMWatchDog(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  int v11; // r15d
  _QWORD *v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 i; // rdi
  char v20; // r12
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // r15
  char v25; // r12
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  char v29; // al
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-69h]
  __int64 v32; // [rsp+28h] [rbp-61h]
  __int64 v33; // [rsp+30h] [rbp-59h]
  __int64 v34; // [rsp+38h] [rbp-51h]
  _QWORD *v35; // [rsp+80h] [rbp-9h]
  __int64 v36; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v37[10]; // [rsp+90h] [rbp+7h] BYREF
  int v38; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v39; // [rsp+F8h] [rbp+6Fh] BYREF
  int v40; // [rsp+100h] [rbp+77h]
  __int64 v41; // [rsp+108h] [rbp+7Fh] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v5 = W32GetUserSessionState(v4, v3);
  RIMLockExclusive((PULONG_PTR)(v5 + 80));
  v8 = (_QWORD *)(W32GetUserSessionState(v7, v6) + 112);
  v35 = v8;
  v11 = 0;
  v40 = 0;
  v12 = (_QWORD *)*v8;
  if ( (_QWORD *)*v8 == v8 )
  {
    goto LABEL_5;
  }
  do
  {
    if ( *((_DWORD *)v12 + 224) )
    {
      if ( v12[113]
        && !*((_BYTE *)v12 + 65)
        && !*((_BYTE *)v12 + 64)
        && (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v12[113]) > v12[114]
        && !PsGetProcessDebugPort(v12[2]) )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v24 = 0;
        }
        v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
          WPP_RECORDER_AND_TRACE_SF_qqqD(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v26 + 20520),
            v31,
            v32,
            0xFu,
            (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids);
        }
        if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
        {
          v38 = *((_DWORD *)v12 + 17);
          v39 = v12[3];
          v41 = v12[2];
          v36 = v12[7];
          v37[0] = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            (__int64)v10,
            byte_140286B9E,
            v27,
            v28,
            (__int64)v37,
            (__int64)&v36,
            (__int64)&v41,
            (__int64)&v39,
            (__int64)&v38);
        }
        v11 = v40;
      }
      if ( !v12[111] || *((_BYTE *)v12 + 65) || *((_BYTE *)v12 + 64) || *((_BYTE *)v12 + 760) )
      {
        *((_DWORD *)v12 + 224) = 0;
      }
      else
      {
        v11 = 1;
        v40 = 1;
        if ( (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v12[111]) > v12[110] )
        {
          *((_DWORD *)v12 + 224) = 0;
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            LOBYTE(v11) = 0;
          }
          v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
            WPP_RECORDER_AND_TRACE_SF_qqqD(
              WPP_GLOBAL_Control->Logger,
              v11,
              v20,
              *(void **)(v21 + 20520),
              v31,
              v32,
              0x10u,
              (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids);
          }
          if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
          {
            v38 = *((_DWORD *)v12 + 17);
            v39 = v12[3];
            v41 = v12[2];
            v37[0] = v12[7];
            v36 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              (__int64)v10,
              byte_140286B56,
              v22,
              v23,
              (__int64)&v36,
              (__int64)v37,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38);
          }
          v11 = v40;
        }
      }
      for ( i = v12[51]; ; i = *(_QWORD *)(i + 40) )
      {
        v41 = i;
        if ( !i )
        {
          break;
        }
        if ( *(_DWORD *)(i + 352) )
        {
          if ( (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)(i + 344)) <= v12[114] )
          {
            v11 = 1;
            v40 = 1;
            *((_DWORD *)v12 + 224) = 1;
          }
          else
          {
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v29 = 0;
            }
            LOBYTE(v38) = v29;
            LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            LOBYTE(v39) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v30 = W32GetUserSessionState(v10, v9);
              i = v41;
              WPP_RECORDER_AND_TRACE_SF_qqqDqSq(
                WPP_GLOBAL_Control->Logger,
                v38,
                v39,
                *(void **)(v30 + 20520),
                v31,
                v32,
                v33,
                v34);
              v11 = v40;
            }
          }
        }
      }
      v8 = v35;
    }
    v12 = (_QWORD *)*v12;
  }
  while ( v12 != v8 );
  if ( v11 )
  {
    RIMArmWatchDog((__int64)v10, v9);
  }
  else
  {
LABEL_5:
    RIMDisArmWatchDog((__int64)v10, v9);
  }
  v15 = W32GetUserSessionState(v14, v13);
  RIMUnlockExclusive((unsigned __int64 *)(v15 + 80));
  v18 = W32GetUserSessionState(v17, v16);
  RIMUnlockExclusive((unsigned __int64 *)(v18 + 48));
}
