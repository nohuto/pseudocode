/*
 * XREFs of ACPISystemPowerUpdateDeviceCapabilities
 * Callers:
 *     ACPISystemPowerQueryDeviceCapabilities
 * Callees:
 *     __security_check_cookie
 *     ACPIDevicePowerDetermineSupportedDeviceStates
 *     ACPISystemPowerDetermineSupportedSystemState
 *     ACPISystemPowerGetSxD
 *     ACPISystemPowerUpdateWakeCapabilities
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPISystemPowerUpdateDeviceCapabilities(ULONG_PTR BugCheckParameter2, __int64 a2, _DWORD *a3)
{
  __int128 v3; // xmm0
  __int128 v5; // xmm1
  int v6; // ecx
  const char *v7; // rdi
  const char *v8; // rdx
  int v9; // esi
  int v10; // esi
  int v11; // esi
  int updated; // r13d
  int i; // r13d
  int v14; // eax
  int SxD; // eax
  unsigned int v16; // eax
  CCHAR LeastSignificantBit; // r8
  ULONG_PTR BugCheckParameter4; // r14
  __int64 v19; // rax
  __int64 result; // rax
  char v21; // r8
  const char *v22; // rcx
  KIRQL v23; // al
  char v24; // r9
  KIRQL v25; // r10
  int v26; // eax
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  KIRQL v29; // r9
  char v30; // r8
  const char *v31; // rdx
  char v32; // r8
  const char *v33; // rdi
  const char *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  char v37; // r8
  const char *v38; // r10
  __int64 v39; // rcx
  char v40; // r8
  const char *v41; // rdx
  __int64 v42; // rcx
  char v43; // r8
  const char *v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  char v47; // [rsp+50h] [rbp-39h]
  unsigned int v48; // [rsp+54h] [rbp-35h] BYREF
  int v49; // [rsp+58h] [rbp-31h] BYREF
  int v50; // [rsp+5Ch] [rbp-2Dh] BYREF
  int v51; // [rsp+60h] [rbp-29h] BYREF
  int v52; // [rsp+64h] [rbp-25h] BYREF
  signed int v53; // [rsp+68h] [rbp-21h] BYREF
  signed int v54; // [rsp+6Ch] [rbp-1Dh] BYREF
  int v55; // [rsp+70h] [rbp-19h]
  _DWORD *v56; // [rsp+78h] [rbp-11h]
  _BYTE v57[28]; // [rsp+80h] [rbp-9h] BYREF

  v3 = *(_OWORD *)(a2 + 16);
  v5 = *(_OWORD *)(a2 + 28);
  v56 = a3;
  *(_OWORD *)v57 = v3;
  v6 = DWORD1(v3);
  v51 = 0;
  v54 = 0;
  if ( DWORD1(v3) != 1 )
  {
    v6 = 1;
  }
  v53 = 0;
  *(_DWORD *)&v57[4] = v6;
  v49 = 0;
  v52 = 0;
  v48 = 0;
  v50 = 0;
  *(_OWORD *)&v57[12] = v5;
  v7 = byte_140073290;
  v9 = ACPIDevicePowerDetermineSupportedDeviceStates(BugCheckParameter2, &v52, (int *)&v48);
  if ( v9 < 0 )
  {
    v30 = 0;
    v31 = byte_140073290;
    if ( BugCheckParameter2 )
    {
      v35 = *(_QWORD *)(BugCheckParameter2 + 8);
      v30 = BugCheckParameter2;
      if ( (v35 & 0x200000000000LL) != 0 )
      {
        v7 = *(const char **)(BugCheckParameter2 + 608);
        if ( (v35 & 0x400000000000LL) != 0 )
        {
          v31 = *(const char **)(BugCheckParameter2 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0x14u,
        (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
        v9,
        v30,
        v7,
        v31);
    }
    return (unsigned int)v9;
  }
  else
  {
    v10 = v52 | v48;
    if ( !(v52 | v48) )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 8) & 0x60) == 0x40 && (v56[1] & 3) == 0 )
      {
LABEL_23:
        result = ACPISystemPowerUpdateWakeCapabilities(
                   BugCheckParameter2,
                   (__int64)v8,
                   v56,
                   (__int64)v57,
                   &v50,
                   &v49,
                   &v54,
                   &v53);
        v55 = result;
        if ( (int)result >= 0 )
        {
          v23 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
          v24 = v50;
          v25 = v23;
          v26 = *(_DWORD *)(BugCheckParameter2 + 600);
          v27 = *(_OWORD *)v57;
          *(_DWORD *)(BugCheckParameter2 + 540) = v54;
          v28 = *(_OWORD *)&v57[12];
          *(_DWORD *)(BugCheckParameter2 + 536) = v49;
          *(_OWORD *)(BugCheckParameter2 + 508) = v27;
          *(_OWORD *)(BugCheckParameter2 + 520) = v28;
          *(_DWORD *)(BugCheckParameter2 + 600) = ((v10 & 4) != 0) | v26 & 0xFFFFFFC0 | ((v10 & 8) != 0 ? 2 : 0) | ((v24 & 2) != 0 ? 4 : 0) | ((v24 & 4) != 0 ? 8 : 0) | ((v24 & 8) != 0 ? 0x10 : 0) | ((v24 & 0x10) != 0 ? 0x20 : 0);
          KeReleaseSpinLock(&AcpiPowerLock, v25);
          if ( !_bittest64((const signed __int64 *)(BugCheckParameter2 + 8), 0x33u) )
          {
            _InterlockedOr64((volatile signed __int64 *)(BugCheckParameter2 + 8), 0x100000000000000uLL);
          }
          return 0LL;
        }
        else
        {
          v21 = 0;
          v22 = byte_140073290;
          if ( BugCheckParameter2 )
          {
            v46 = *(_QWORD *)(BugCheckParameter2 + 8);
            v21 = BugCheckParameter2;
            if ( (v46 & 0x200000000000LL) != 0 )
            {
              v7 = *(const char **)(BugCheckParameter2 + 608);
              if ( (v46 & 0x400000000000LL) != 0 )
              {
                v22 = *(const char **)(BugCheckParameter2 + 616);
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xFu,
              0x19u,
              (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
              result,
              v21,
              v7,
              v22);
            return (unsigned int)v55;
          }
        }
        return result;
      }
      v11 = 4 * (v56[1] & 1);
      if ( (v56[1] & 2) != 0 )
      {
        v10 = v11 | 0x1A;
      }
      else
      {
        v10 = v11 | 0x12;
      }
    }
    updated = ACPISystemPowerUpdateWakeCapabilities(
                BugCheckParameter2,
                (__int64)v8,
                v56,
                (__int64)v57,
                &v50,
                &v49,
                &v54,
                &v53);
    if ( updated >= 0 )
    {
      for ( i = 2; ; ++i )
      {
        if ( i > 6 )
        {
          goto LABEL_23;
        }
        v14 = AcpiSupportedSystemStates;
        if ( !_bittest(&v14, i) )
        {
          continue;
        }
        SxD = ACPISystemPowerGetSxD((__int64 *)BugCheckParameter2, i, &v51);
        if ( SxD < 0 )
        {
          break;
        }
        if ( v51 > *(_DWORD *)&v57[4 * i] )
        {
          *(_DWORD *)&v57[4 * i] = v51;
        }
LABEL_13:
        ;
      }
      if ( SxD != -1073741772 )
      {
        v37 = 0;
        v38 = byte_140073290;
        v8 = byte_140073290;
        if ( BugCheckParameter2 )
        {
          v39 = *(_QWORD *)(BugCheckParameter2 + 8);
          v37 = BugCheckParameter2;
          if ( (v39 & 0x200000000000LL) != 0 )
          {
            v38 = *(const char **)(BugCheckParameter2 + 608);
            if ( (v39 & 0x400000000000LL) != 0 )
            {
              v8 = *(const char **)(BugCheckParameter2 + 616);
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xFu,
            0x16u,
            (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
            SxD,
            v37,
            v38,
            v8);
        }
      }
      v47 = 0;
      v16 = v10 & (-1 << *(_DWORD *)&v57[4 * i]);
      v48 = v16;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v16 )
          {
            if ( !v47 )
            {
              v40 = 0;
              v41 = byte_140073290;
              if ( BugCheckParameter2 )
              {
                v42 = *(_QWORD *)(BugCheckParameter2 + 8);
                v40 = BugCheckParameter2;
                if ( (v42 & 0x200000000000LL) != 0 )
                {
                  v7 = *(const char **)(BugCheckParameter2 + 608);
                  if ( (v42 & 0x400000000000LL) != 0 )
                  {
                    v41 = *(const char **)(BugCheckParameter2 + 616);
                  }
                }
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Dqss(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0xFu,
                  0x18u,
                  (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
                  i - 1,
                  v40,
                  v7,
                  v41);
              }
              KeBugCheckEx(0xA5u, 0x10uLL, BugCheckParameter2, 1uLL, i);
            }
            goto LABEL_13;
          }
          LeastSignificantBit = RtlFindLeastSignificantBit(v16);
          BugCheckParameter4 = LeastSignificantBit;
          v8 = (const char *)(unsigned int)~(1 << LeastSignificantBit);
          v51 = LeastSignificantBit;
          v16 = (unsigned int)v8 & v48;
          v48 &= (unsigned int)v8;
          if ( i <= v49 )
          {
            break;
          }
          v19 = i;
LABEL_20:
          if ( LeastSignificantBit == 4 || !v52 )
          {
            goto LABEL_21;
          }
          KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
          v55 = ACPISystemPowerDetermineSupportedSystemState(BugCheckParameter2, BugCheckParameter4);
          if ( !v55 )
          {
            v43 = 0;
            v44 = byte_140073290;
            if ( BugCheckParameter2 )
            {
              v45 = *(_QWORD *)(BugCheckParameter2 + 8);
              v43 = BugCheckParameter2;
              if ( (v45 & 0x200000000000LL) != 0 )
              {
                v7 = *(const char **)(BugCheckParameter2 + 608);
                if ( (v45 & 0x400000000000LL) != 0 )
                {
                  v44 = *(const char **)(BugCheckParameter2 + 616);
                }
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Dqss(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0xFu,
                0x17u,
                (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
                BugCheckParameter4 - 1,
                v43,
                v7,
                v44);
            }
            KeBugCheckEx(0xA5u, 0x10uLL, BugCheckParameter2, 0LL, BugCheckParameter4);
          }
          KeReleaseSpinLock(&AcpiPowerLock, v29);
          v16 = v48;
          if ( v55 >= i )
          {
            v19 = i;
LABEL_21:
            *(_DWORD *)&v57[4 * v19] = BugCheckParameter4;
            goto LABEL_13;
          }
        }
        if ( (v16 & v50) == 0 )
        {
          v19 = i;
          if ( LeastSignificantBit == v53 )
          {
            v47 = 1;
            *(_DWORD *)&v57[4 * i] = LeastSignificantBit;
          }
          goto LABEL_20;
        }
      }
    }
    v32 = 0;
    v33 = byte_140073290;
    v34 = byte_140073290;
    if ( BugCheckParameter2 )
    {
      v36 = *(_QWORD *)(BugCheckParameter2 + 8);
      v32 = BugCheckParameter2;
      if ( (v36 & 0x200000000000LL) != 0 )
      {
        v33 = *(const char **)(BugCheckParameter2 + 608);
        if ( (v36 & 0x400000000000LL) != 0 )
        {
          v34 = *(const char **)(BugCheckParameter2 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0x15u,
        (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
        updated,
        v32,
        v33,
        v34);
    }
    return (unsigned int)updated;
  }
}
