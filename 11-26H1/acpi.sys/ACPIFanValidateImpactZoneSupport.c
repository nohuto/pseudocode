/*
 * XREFs of ACPIFanValidateImpactZoneSupport
 * Callers:
 *     ACPIFanPrepareImpactZoneSupport
 * Callees:
 *     WPP_RECORDER_SF_dddqss
 *     WPP_RECORDER_SF_dqss
 */

char __fastcall ACPIFanValidateImpactZoneSupport(__int64 a1)
{
  const char *v2; // rdi
  char v3; // r13
  char v4; // r8
  const char *v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // esi
  __int64 i; // r14
  unsigned int v9; // ecx
  int v10; // edx
  __int64 v11; // r8
  const char *v12; // r10
  const char *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  const char *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  const char *v19; // rcx
  int v21; // [rsp+20h] [rbp-88h]

  v2 = byte_140073290;
  v3 = 0;
  if ( *(_DWORD *)(a1 + 324) )
  {
    v7 = 0;
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v9 = *(_DWORD *)(a1 + 4 * i + 328);
      if ( v7 > v9 )
      {
        v15 = 0LL;
        v16 = byte_140073290;
        if ( a1 )
        {
          v17 = *(_QWORD *)(a1 + 8);
          v15 = a1;
          if ( (v17 & 0x200000000000LL) != 0 )
          {
            v2 = *(const char **)(a1 + 608);
            if ( (v17 & 0x400000000000LL) != 0 )
            {
              v16 = *(const char **)(a1 + 616);
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dddqss(WPP_GLOBAL_Control->AutoLogContext, 2u, v15, 0x2Eu, v21, v7, i, v9, v15, v2, v16);
        }
        return v3;
      }
      v10 = v9 % *(_DWORD *)(a1 + 324);
      v7 = *(_DWORD *)(a1 + 4 * i + 328);
      if ( v10 )
      {
        v7 = v9 - v10;
        v11 = 0LL;
        v12 = byte_140073290;
        v13 = byte_140073290;
        if ( a1 )
        {
          v14 = *(_QWORD *)(a1 + 8);
          v11 = a1;
          if ( (v14 & 0x200000000000LL) != 0 )
          {
            v12 = *(const char **)(a1 + 608);
            if ( (v14 & 0x400000000000LL) != 0 )
            {
              v13 = *(const char **)(a1 + 616);
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dddqss(WPP_GLOBAL_Control->AutoLogContext, 3u, v11, 0x2Fu, v21, i, v9, v7, v11, v12, v13);
        }
        *(_DWORD *)(a1 + 4 * i + 328) = v7;
      }
    }
    if ( *(_DWORD *)(a1 + 340) )
    {
      return 1;
    }
    else
    {
      v18 = *(_QWORD *)(a1 + 8);
      if ( (v18 & 0x200000000000LL) != 0 )
      {
        v19 = *(const char **)(a1 + 608);
        if ( (v18 & 0x400000000000LL) != 0 )
        {
          v2 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v19 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x10u,
          0x30u,
          (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
          0,
          a1,
          v19,
          v2);
      }
    }
  }
  else
  {
    v4 = 0;
    v5 = byte_140073290;
    if ( a1 )
    {
      v6 = *(_QWORD *)(a1 + 8);
      v4 = a1;
      if ( (v6 & 0x200000000000LL) != 0 )
      {
        v2 = *(const char **)(a1 + 608);
        if ( (v6 & 0x400000000000LL) != 0 )
        {
          v5 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x10u,
        0x2Du,
        (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
        0,
        v4,
        v2,
        v5);
    }
  }
  return v3;
}
