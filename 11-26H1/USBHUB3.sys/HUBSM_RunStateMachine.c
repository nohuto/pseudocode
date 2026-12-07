/*
 * XREFs of HUBSM_RunStateMachine
 * Callers:
 *     HUBSM_AddEvent
 *     HUBSM_EvtSmWorkItem
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_DbgBreak
 *     HUBSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState
 *     HUBSM_FindAndSetTargetState
 *     WPP_RECORDER_SF_
 */

KIRQL __fastcall HUBSM_RunStateMachine(__int64 a1, int a2, KIRQL *a3, char a4)
{
  unsigned int v4; // r13d
  char v5; // si
  __int64 v9; // r8
  __int64 i; // rdx
  __int64 v11; // rcx
  unsigned __int8 v12; // r10
  unsigned int v13; // ebx
  unsigned __int8 v14; // dl
  __int64 v15; // r9
  int v16; // ecx
  __int64 v17; // rcx
  KSPIN_LOCK *v18; // r15
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r14
  KIRQL v22; // al
  __int64 v23; // r14
  KIRQL v24; // si
  __int64 v25; // rax
  int v26; // r8d
  volatile signed __int32 *v27; // rdi
  __int64 j; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  KIRQL result; // al
  KIRQL v33; // dl
  char v34; // r8
  char v35; // cl
  KIRQL v36; // r9
  __int64 v37; // rcx
  unsigned __int8 v38; // al
  __int64 v39; // rdx
  __int64 v40; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  char v42; // [rsp+88h] [rbp+10h] BYREF
  char v43; // [rsp+98h] [rbp+20h]

  v43 = a4;
  v4 = 0;
  v42 = 0;
  v5 = a4;
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      v9 = *(unsigned int *)(a1 + 984);
      for ( i = *(unsigned int *)(a1 + 880); ; i = (unsigned int)(i - 1) )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(a1 + 976) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4 * i + 852) - v9));
        if ( !(_DWORD)i || (*(_DWORD *)(v11 + 16) & 4) == 0 )
        {
          break;
        }
      }
      v12 = *(_BYTE *)(a1 + 948);
      v13 = 1000;
      LOBYTE(v9) = *(_BYTE *)(a1 + 949);
      v14 = v12;
      v15 = *(unsigned int *)(v11 + 16);
      if ( v12 != (_BYTE)v9 )
      {
        while ( 1 )
        {
          v16 = *(_DWORD *)(a1 + 4LL * v14 + 884) & 3;
          if ( !v16 )
          {
            break;
          }
          if ( (v16 != 2 || (v15 & 1) != 0) && (v16 != 3 || (v15 & 2) == 0) )
          {
            v14 = (v14 + 1) & 0xF;
            if ( v14 != (_BYTE)v9 )
            {
              continue;
            }
          }
          if ( v14 == (_BYTE)v9 )
          {
            goto LABEL_18;
          }
          break;
        }
        v13 = *(_DWORD *)(a1 + 4LL * v14 + 884);
        if ( v14 != v12 )
        {
          do
          {
            v17 = v14;
            v14 = (v14 - 1) & 0xF;
            *(_DWORD *)(a1 + 4 * v17 + 884) = *(_DWORD *)(a1 + 4LL * (((_BYTE)v17 - 1) & 0xF) + 884);
          }
          while ( v14 != *(_BYTE *)(a1 + 948) );
        }
        *(_DWORD *)(a1 + 4LL * *(unsigned __int8 *)(a1 + 948) + 884) = 1000;
        *(_BYTE *)(a1 + 948) = (*(_BYTE *)(a1 + 948) + 1) & 0xF;
      }
LABEL_18:
      if ( v13 == 1000 )
      {
        v39 = *(_QWORD *)(a1 + 960);
        *(_BYTE *)(a1 + 848) = 0;
        v40 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 1632))(
                WdfDriverGlobals,
                v39,
                v9,
                v15);
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
                 WdfDriverGlobals,
                 v40,
                 "State Machine Tag",
                 1520LL,
                 "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\smengine.c");
      }
      if ( ++v4 == -1 )
      {
        HUBMISC_DbgBreak("State machine running for too long");
      }
      v18 = (KSPIN_LOCK *)(a1 + 840);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 840), *a3);
      if ( v13 > 0xFC7 )
      {
        if ( v13 != 4043 && v13 != 4047 )
        {
          if ( v13 == 4067 || v13 == 4071 || v13 == 4099 )
          {
            v19 = *(_QWORD *)(a1 + 960);
            if ( (*(_DWORD *)(v19 + 1644) & 0x80u) != 0 )
            {
              v21 = a1 + 1012;
              *(_OWORD *)(a1 + 1012) = *(_OWORD *)(v19 + 2184);
LABEL_30:
              if ( g_IoSetActivityIdIrp )
              {
                g_IoSetActivityIdIrp(*(_QWORD *)(v19 + 272), v21);
                if ( g_IoSetActivityIdIrp )
                {
                  g_IoSetActivityIdIrp(*(_QWORD *)(v19 + 432), v21);
                }
              }
              _InterlockedOr((volatile signed __int32 *)(v19 + 1644), 0x40u);
            }
          }
LABEL_34:
          v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 840));
          v5 = v43;
          *a3 = v22;
          goto LABEL_51;
        }
      }
      else if ( v13 != 4039 )
      {
        if ( v13 == 3006 )
        {
          v23 = *(_QWORD *)(a1 + 960);
          if ( (*(_DWORD *)(v23 + 1336) & 2) != 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v23 + 1328) + 1644LL) & 0x400) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_(*(PVOID *)(v23 + 1432), 4u, 5u, 0xEu, &WPP_0cc843adf6153b7d46bf14e0910357bd_Traceguids);
              }
              _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v23 + 1328) + 1644LL), 0xFFFFFBFF);
            }
          }
          else
          {
            v24 = KfRaiseIrql(2u);
            v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
                    WdfDriverGlobals,
                    *(_QWORD *)(v23 + 1328));
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v25);
            KeLowerIrql(v24);
            *(_QWORD *)(v23 + 1328) = 0LL;
          }
          _InterlockedAnd((volatile signed __int32 *)(v23 + 1336), 0xFFFFFFFE);
          if ( *(_DWORD *)(v23 + 1424) != 4 )
          {
            *(_DWORD *)(v23 + 1424) = 0;
          }
          goto LABEL_34;
        }
        if ( v13 != 4023 && v13 != 4027 && v13 != 4031 && v13 != 4035 )
        {
          goto LABEL_34;
        }
      }
      v19 = *(_QWORD *)(a1 + 960);
      v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2280))(
              WdfDriverGlobals,
              *(_QWORD *)(v19 + 464));
      v21 = a1 + 1012;
      if ( g_IoGetActivityIdIrp && (int)g_IoGetActivityIdIrp(v20, a1 + 1012) >= 0 )
      {
        goto LABEL_30;
      }
      goto LABEL_34;
    }
    v13 = a2;
    v18 = (KSPIN_LOCK *)(a1 + 840);
    a2 = 1000;
LABEL_51:
    KeReleaseSpinLock(v18, *a3);
    if ( !HUBSM_FindAndSetTargetState(a1, v13, &v42) )
    {
      goto LABEL_82;
    }
    v26 = *(_DWORD *)(a1 + 984);
    if ( v26 == 3000 || v26 == 5000 )
    {
      v27 = *(volatile signed __int32 **)(a1 + 960);
      for ( j = *(unsigned int *)(a1 + 880); ; j = (unsigned int)(j - 1) )
      {
        v29 = *(_QWORD *)(*(_QWORD *)(a1 + 976) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4 * j + 852) - v26));
        if ( !(_DWORD)j || (*(_DWORD *)(v29 + 16) & 4) == 0 )
        {
          break;
        }
      }
      if ( (*(_BYTE *)(v29 + 16) & 0x20) != 0 )
      {
        if ( (v27[66] & 0x20) != 0 )
        {
          v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
                  WdfDriverGlobals,
                  *(_QWORD *)v27);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
            WdfDriverGlobals,
            v30,
            0LL,
            1588LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\smengine.c");
          _InterlockedAnd(v27 + 66, 0xFFFFFFDF);
        }
      }
      else if ( (*(_DWORD *)(*(_QWORD *)v27 + 40LL) & 0x20000) != 0 && (v27[66] & 0x20) == 0 )
      {
        v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1632))(WdfDriverGlobals);
        LODWORD(MessageGuid) = 1603;
        if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD, LPGUID, const char *))(WdfFunctions_01015 + 3504))(
               WdfDriverGlobals,
               v31,
               0LL,
               0LL,
               MessageGuid,
               "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\smengine.c") >= 0 )
        {
          _InterlockedOr(v27 + 66, 0x20u);
        }
      }
    }
    if ( v42 )
    {
      v42 = 0;
      if ( v13 != 1002 && !ExCancelTimer(*(PEX_TIMER *)(a1 + 1040), 0LL) )
      {
        result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 840));
        v33 = *(_BYTE *)(a1 + 948);
        v34 = 0;
        v35 = *(_BYTE *)(a1 + 949);
        v36 = result;
        *a3 = result;
        if ( v33 != v35 )
        {
          while ( 1 )
          {
            result = v33;
            if ( *(_DWORD *)(a1 + 4LL * v33 + 884) == 1002 )
            {
              break;
            }
            v33 = (v33 + 1) & 0xF;
            if ( v33 == v35 )
            {
              goto LABEL_71;
            }
          }
          v34 = 1;
          if ( v33 != v35 )
          {
            while ( 1 )
            {
              v38 = *(_BYTE *)(a1 + 948);
              if ( v33 == v38 )
              {
                break;
              }
              v37 = v33;
              v33 = (v33 - 1) & 0xF;
              *(_DWORD *)(a1 + 4 * v37 + 884) = *(_DWORD *)(a1 + 4LL * (((_BYTE)v37 - 1) & 0xF) + 884);
            }
            *(_DWORD *)(a1 + 4LL * v38 + 884) = 1000;
            result = (*(_BYTE *)(a1 + 948) + 1) & 0xF;
            *(_BYTE *)(a1 + 948) = result;
          }
        }
        if ( !v34 )
        {
LABEL_71:
          *(_BYTE *)(a1 + 1048) = 1;
          return result;
        }
        KeReleaseSpinLock(v18, v36);
      }
    }
    if ( !v5 && v4 > 0x64 )
    {
      break;
    }
    a2 = HUBSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(a1);
    if ( a2 == 1003 )
    {
      goto LABEL_85;
    }
LABEL_82:
    *a3 = KeAcquireSpinLockRaiseToDpc(v18);
  }
  (*(void (__fastcall **)(_QWORD, __int64 (__fastcall *)(), __int64, _QWORD))(*(_QWORD *)(a1 + 1000) + 520LL))(
    *(_QWORD *)(a1 + 992),
    HUBSM_EvtSmWorkItem,
    a1,
    (unsigned int)(-(*(_BYTE *)(a1 + 1008) != 0) - 892338175));
LABEL_85:
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 840));
  *a3 = result;
  return result;
}
