/*
 * XREFs of ACPISystemPowerDetermineSupportedDeviceStates
 * Callers:
 *     ACPISystemPowerDetermineSupportedDeviceStates
 *     ACPISystemPowerProcessRootMapping
 * Callees:
 *     ACPIExtListEnumNext
 *     ACPIExtListStartEnum
 *     ACPIExtListTestElement
 *     ACPISystemPowerDetermineSupportedDeviceStates
 *     ACPISystemPowerDetermineSupportedSystemState
 *     ACPISystemPowerGetSxD
 *     WPP_RECORDER_SF_DDDDqss
 *     WPP_RECORDER_SF_DDqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPISystemPowerDetermineSupportedDeviceStates(__int64 a1, int a2, _DWORD *a3)
{
  int SxD; // edi
  char *started; // rax
  char v7; // si
  __int64 *v8; // rbx
  char v9; // r9
  const char *v10; // rdx
  char v11; // r8
  const char *v12; // rcx
  __int64 v13; // rax
  char v14; // r8
  const char *v15; // rdx
  const char *v16; // rcx
  __int64 v17; // rax
  int v18; // esi
  int v19; // eax
  __int64 v20; // r9
  char v21; // r14
  const char *v22; // r11
  const char *v23; // r8
  char v24; // r10
  __int64 v25; // rax
  int v26; // r9d
  int v28; // [rsp+20h] [rbp-59h]
  _QWORD v29[3]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v30; // [rsp+80h] [rbp+7h]
  __int64 v31; // [rsp+90h] [rbp+17h]
  __int64 v32; // [rsp+98h] [rbp+1Fh]
  KIRQL NewIrql; // [rsp+E0h] [rbp+67h]
  int v34; // [rsp+F8h] [rbp+7Fh] BYREF

  v34 = 0;
  SxD = 0;
  v29[0] = a1 + 800;
  v32 = 1LL;
  v29[2] = &AcpiDeviceTreeLock;
  v29[1] = 0LL;
  v31 = 816LL;
  v30 = 0LL;
  started = ACPIExtListStartEnum((__int64)v29);
  v7 = a2 - 1;
  while ( 1 )
  {
    v8 = (__int64 *)started;
    if ( !ACPIExtListTestElement((__int64)v29, SxD >= 0) )
    {
      break;
    }
    SxD = ACPISystemPowerDetermineSupportedDeviceStates(v8, (unsigned int)a2, a3);
    if ( SxD >= 0 )
    {
      SxD = ACPISystemPowerGetSxD(v8, a2, &v34);
      if ( SxD < 0 )
      {
        if ( SxD == -1073741772 )
        {
          NewIrql = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
          v18 = 1;
          do
          {
            v19 = ACPISystemPowerDetermineSupportedSystemState((__int64)v8, v18);
            v21 = v19;
            if ( v19 >= a2 )
            {
              v22 = byte_140073290;
              v23 = byte_140073290;
              v24 = 0;
              *a3 |= 1 << v18;
              if ( v8 )
              {
                v25 = v8[1];
                v24 = (char)v8;
                if ( (v25 & 0x200000000000LL) != 0 )
                {
                  v22 = (const char *)v8[76];
                  if ( (v25 & 0x400000000000LL) != 0 )
                  {
                    v23 = (const char *)v8[77];
                  }
                }
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_DDDDqss(
                  WPP_GLOBAL_Control->AutoLogContext,
                  (unsigned int)(v20 - 1),
                  (__int64)v23,
                  v20,
                  v28,
                  v20 - 1,
                  v21 - 1,
                  a2 - 1,
                  v18 - 1,
                  v24,
                  v22,
                  v23);
              }
            }
            v26 = v18 + 1;
            v18 = v26;
          }
          while ( v26 <= 3 );
          v34 = v26;
          KeReleaseSpinLock(&AcpiPowerLock, NewIrql);
          SxD = 0;
          v7 = a2 - 1;
        }
        else
        {
          v14 = 0;
          v15 = byte_140073290;
          v16 = byte_140073290;
          if ( v8 )
          {
            v17 = v8[1];
            v14 = (char)v8;
            if ( (v17 & 0x200000000000LL) != 0 )
            {
              v15 = (const char *)v8[76];
              if ( (v17 & 0x400000000000LL) != 0 )
              {
                v16 = (const char *)v8[77];
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xFu,
              0xBu,
              (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
              SxD,
              v14,
              v15,
              v16);
          }
        }
      }
      else
      {
        v9 = v34;
        v10 = byte_140073290;
        v11 = 0;
        *a3 |= 1 << v34;
        v12 = byte_140073290;
        if ( v8 )
        {
          v13 = v8[1];
          v11 = (char)v8;
          if ( (v13 & 0x200000000000LL) != 0 )
          {
            v10 = (const char *)v8[76];
            if ( (v13 & 0x400000000000LL) != 0 )
            {
              v12 = (const char *)v8[77];
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xFu,
            0xAu,
            (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
            v7,
            v9 - 1,
            v11,
            v10,
            v12);
        }
      }
    }
    started = ACPIExtListEnumNext((__int64)v29);
  }
  return 0LL;
}
