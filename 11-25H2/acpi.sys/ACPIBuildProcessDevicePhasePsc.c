/*
 * XREFs of ACPIBuildProcessDevicePhasePsc
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteGeneric
 *     ACPIDeviceInternalDelayedDeviceRequest
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_DDqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePsc(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v2; // r14d
  __int64 **v3; // rax
  int *v4; // r12
  const char *v5; // r15
  __int64 v6; // r13
  int v7; // edi
  __int64 v8; // rcx
  __int64 **v9; // rdx
  __int64 *v10; // rax
  void *v11; // r8
  __int64 v12; // rax
  unsigned int v13; // edi
  ULONG_PTR v14; // r9
  unsigned int v15; // edi
  __int64 v16; // rcx
  const char *v17; // rax
  __int64 v19; // rax
  const char *v20; // r8
  const char *v21; // rdx
  unsigned __int64 v22; // rdi

  v1 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 32) = 32;
  *(_QWORD *)(v1 + 488) = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 861098079);
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v2 = 2;
  v3 = (__int64 **)(v1 + 416);
  v4 = (int *)(v1 + 516);
  v5 = byte_1400753D8;
  v6 = 4LL;
  do
  {
    v7 = 1;
    v8 = 1LL;
    v9 = v3;
    while ( v8 <= 3 )
    {
      v10 = *v9;
      if ( *v9 )
      {
        while ( *((_DWORD *)v10 + 4) >= v2 )
        {
          v10 = (__int64 *)*v10;
          if ( !v10 )
          {
            v19 = *(_QWORD *)(v1 + 8);
            v20 = byte_1400753D8;
            v21 = byte_1400753D8;
            if ( (v19 & 0x200000000000LL) != 0 )
            {
              v20 = *(const char **)(v1 + 608);
              if ( (v19 & 0x400000000000LL) != 0 )
              {
                v21 = *(const char **)(v1 + 616);
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDqss(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                6u,
                0x2Du,
                (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
                v7 - 1,
                v2 - 1,
                v1,
                v20,
                v21);
            }
            *v4 = v7;
            goto LABEL_6;
          }
        }
      }
      ++v7;
      ++v8;
      ++v9;
    }
LABEL_6:
    ++v2;
    v3 = (__int64 **)(v1 + 416);
    ++v4;
    --v6;
  }
  while ( v6 );
  *(_DWORD *)(v1 + 540) = *(_DWORD *)(v1 + 4LL * *(int *)(v1 + 536) + 508);
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  v12 = *(_QWORD *)(v1 + 8);
  v13 = 1;
  if ( (v12 & 0x80000000) != 0 )
  {
    v13 = 4;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 56);
    if ( v14 && *(int *)(a1 + 48) >= 0 )
    {
      if ( (v12 & 0x80000) != 0 )
      {
        dword_140089668 = 0;
        pszDest = 0;
        FreeDataBuffs(a1 + 80, 1LL, v11);
        *(_DWORD *)(v1 + 384) = 1;
      }
      else
      {
        if ( *(_WORD *)(a1 + 82) != 1 )
        {
          KeBugCheckEx(0xA5u, 8uLL, v1, v14, *(unsigned __int16 *)(a1 + 82));
        }
        v22 = *(_QWORD *)(a1 + 96);
        if ( v22 < 4 )
        {
          v13 = DevicePowerStateTranslation[v22];
        }
        else
        {
          v13 = 0;
        }
        dword_140089668 = 0;
        pszDest = 0;
        FreeDataBuffs(a1 + 80, 1LL, v11);
      }
    }
  }
  v15 = ACPIDeviceInternalDelayedDeviceRequest((_QWORD *)v1, v13);
  v16 = *(_QWORD *)(v1 + 8);
  v17 = byte_1400753D8;
  if ( (v16 & 0x200000000000LL) != 0 )
  {
    v5 = *(const char **)(v1 + 608);
    if ( (v16 & 0x400000000000LL) != 0 )
    {
      v17 = *(const char **)(v1 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x2Eu,
      (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      v15,
      v1,
      v5,
      v17);
  }
  ACPIBuildCompleteGeneric(0LL, v15, 0LL, a1);
  return v15;
}
