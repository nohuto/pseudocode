/*
 * XREFs of ACPICMButtonNotify
 * Callers:
 *     ACPICMButtonNotifyByDeviceExtension
 *     ACPICMButtonNotifyByDeviceObject
 * Callees:
 *     ACPIButtonEvent
 *     ACPICMExperienceButtonHandleEvent
 *     ACPISetDeviceWorker
 *     WPP_RECORDER_SF_dqss
 */

void __fastcall ACPICMButtonNotify(ULONG_PTR a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  const char *v5; // rcx
  const char *v6; // rdx
  int v7; // edx
  unsigned int v8; // edx

  v3 = *(_QWORD *)(a2 + 8);
  if ( (v3 & 0x2000) != 0 )
  {
    ACPICMExperienceButtonHandleEvent((_QWORD *)a2, a3);
    return;
  }
  if ( a3 == 2 )
  {
    if ( !a1 )
    {
      return;
    }
    v8 = 0x80000000;
    goto LABEL_17;
  }
  if ( a3 != 128 )
  {
    v5 = byte_140073290;
    if ( (v3 & 0x200000000000LL) != 0 )
    {
      v6 = *(const char **)(a2 + 608);
      if ( (v3 & 0x400000000000LL) != 0 )
      {
        v5 = *(const char **)(a2 + 616);
      }
    }
    else
    {
      v6 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0xAu,
        (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
        a3,
        a2,
        v6,
        v5);
    }
    return;
  }
  v7 = *(_DWORD *)(a2 + 200);
  if ( (v7 & 4) != 0 )
  {
    ACPISetDeviceWorker(a2, 0);
    return;
  }
  if ( a1 )
  {
    v8 = v7 & 0x7FFFFFFF;
LABEL_17:
    ACPIButtonEvent(a1, v8);
  }
}
