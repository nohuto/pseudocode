/*
 * XREFs of ACPIBuildThermalZoneExtension
 * Callers:
 *     OSNotifyCreateThermalZone
 * Callees:
 *     ACPIBuildDeviceExtension
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildThermalZoneExtension(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  int v5; // edi
  __int64 v6; // rbx
  char *Pool2; // rax
  const char *v8; // rsi
  char *v9; // rbp
  __int64 v10; // rax
  const char **v11; // r14
  const char *v12; // rdx
  const char *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  const char *v17; // rax
  void *v18; // rcx
  const char *v19; // rax

  result = ACPIBuildDeviceExtension(a1, RootDeviceExtension, a3);
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = *a3;
    if ( v6 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v6 + 8), 0x8300000uLL);
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, 'TpcA');
      *(_QWORD *)(v6 + 200) = Pool2;
      v8 = byte_140073290;
      v9 = Pool2;
      if ( Pool2 )
      {
        v14 = Pool2 + 176;
        *((_QWORD *)v9 + 23) = v14;
        *v14 = v14;
        KeInitializeEvent((PRKEVENT)(v9 + 248), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)(v9 + 280), NotificationEvent, 1u);
        v11 = (const char **)(v6 + 608);
      }
      else
      {
        v10 = *(_QWORD *)(v6 + 8);
        v11 = (const char **)(v6 + 608);
        v12 = byte_140073290;
        if ( (v10 & 0x200000000000LL) != 0 )
        {
          v13 = *v11;
          if ( (v10 & 0x400000000000LL) != 0 )
          {
            v12 = *(const char **)(v6 + 616);
          }
        }
        else
        {
          v13 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x10u,
            0x57u,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            88,
            v6,
            v13,
            v12);
        }
        v5 = -1073741670;
      }
      v15 = *(_QWORD *)(v6 + 8);
      v16 = v15 & 0x200000000000LL;
      if ( v5 >= 0 )
      {
        if ( v16 )
        {
          v19 = *v11;
          if ( (v15 & 0x400000000000LL) != 0 )
          {
            v8 = *(const char **)(v6 + 616);
          }
        }
        else
        {
          v19 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            6u,
            0x59u,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            v5,
            v6,
            v19,
            v8);
        }
      }
      else
      {
        if ( v16 )
        {
          v17 = *(const char **)(v6 + 608);
          if ( (v15 & 0x400000000000LL) != 0 )
          {
            v8 = *(const char **)(v6 + 616);
          }
        }
        else
        {
          v17 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x10u,
            0x58u,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            v5,
            v6,
            v17,
            v8);
        }
        v18 = *(void **)(v6 + 200);
        if ( v18 )
        {
          ExFreePoolWithTag(v18, 0);
          *(_QWORD *)(v6 + 200) = 0LL;
        }
        _InterlockedOr64((volatile signed __int64 *)(v6 + 8), 0x2000000000000uLL);
      }
      return (unsigned int)v5;
    }
  }
  return result;
}
