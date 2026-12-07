/*
 * XREFs of ACPIPowerNodeDiscoverDependencies
 * Callers:
 *     ACPIDeviceRecordDependencies
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sL
 */

void __fastcall ACPIPowerNodeDiscoverDependencies(_QWORD **a1)
{
  char *v2; // rdi
  char *v3; // r14
  __int64 v4; // rax
  _DWORD *v5; // rcx
  unsigned int v6; // r12d
  const char **v7; // r15
  int v8; // eax
  __int64 v9; // rdx
  KIRQL v10; // al
  volatile signed __int32 *v11; // rsi
  KIRQL v12; // bp
  _QWORD *v13; // rbx
  __int64 DeviceExtension; // rbp
  _QWORD *v15; // rbx
  _QWORD *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  char v20; // al
  _QWORD *v21; // rax
  char **v22; // r8
  char *v23; // rdx
  _QWORD *v24; // rdx
  char v25[8]; // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+30h] [rbp-58h]
  HANDLE hHeap[9]; // [rsp+40h] [rbp-48h] BYREF
  int v28; // [rsp+98h] [rbp+10h] BYREF
  int v29; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v30; // [rsp+A8h] [rbp+20h]

  hHeap[0] = 0LL;
  v29 = 0;
  v28 = 0;
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v2 = *(char **)AcpiPowerNodeList;
  if ( *(char **)AcpiPowerNodeList != AcpiPowerNodeList )
  {
    while ( 1 )
    {
      v3 = v2;
      v2 = *(char **)v2;
      if ( (*((_DWORD *)v3 + 4) & 0x1000LL) != 0 )
      {
        v4 = *((_QWORD *)v3 + 12);
        if ( v4 )
        {
          v5 = *(_DWORD **)(v4 + 32);
          v6 = 0;
          v30 = *v5;
          if ( v30 )
          {
            break;
          }
        }
      }
LABEL_3:
      if ( v2 == AcpiPowerNodeList )
      {
        goto LABEL_4;
      }
    }
    v7 = (const char **)(v5 + 10);
    while ( 1 )
    {
      v8 = AMLIGetNameSpaceObject(*v7, *((__int64 **)v3 + 4), hHeap, 0);
      if ( v8 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v26) = v8;
          WPP_RECORDER_SF_sL(
            WPP_GLOBAL_Control->AutoLogContext,
            v9,
            0x15u,
            0x28u,
            (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
            *v7,
            v26);
        }
      }
      else
      {
        v10 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        v11 = (volatile signed __int32 *)hHeap[0];
        v12 = v10;
        v13 = *(_QWORD **)(*(_QWORD *)hHeap[0] + 104LL);
        if ( v13 )
        {
          v13 = (_QWORD *)v13[96];
          if ( v13 )
          {
            ObfReferenceObject(v13);
          }
        }
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v12);
        AMLIDereferenceHandleEx(v11);
        if ( v13 )
        {
          DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)v13);
          ObfDereferenceObject(v13);
          if ( DeviceExtension )
          {
            v15 = *a1;
            while ( v15 != a1 )
            {
              v16 = v15;
              v15 = (_QWORD *)*v15;
              v17 = v16[5];
              if ( v17 )
              {
                v18 = *(_QWORD *)(v17 + 784);
                if ( v18 )
                {
                  if ( v17 == DeviceExtension )
                  {
                    v20 = 1;
                    v28 = 1;
                  }
                  else
                  {
                    v19 = IoTestDependency(*(_QWORD *)(DeviceExtension + 784), v18, (__int64)&v29, (__int64)&v28);
                    if ( v19 < 0 )
                    {
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        *(_DWORD *)v25 = v19;
                        WPP_RECORDER_SF_d(
                          WPP_GLOBAL_Control->AutoLogContext,
                          2u,
                          0x15u,
                          0x29u,
                          (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
                          *(_QWORD *)v25);
                      }
                      continue;
                    }
                    v20 = v28;
                  }
                  if ( (v20 & 3) != 0 )
                  {
                    v21 = ExAllocateFromNPagedLookasideList(&RequestDependencyLookAsideList);
                    if ( v21 )
                    {
                      v22 = (char **)*((_QWORD *)v3 + 14);
                      v23 = (char *)(v21 + 2);
                      if ( *v22 != v3 + 104
                        || (*(_QWORD *)v23 = v3 + 104,
                            v21[3] = v22,
                            *v22 = v23,
                            *((_QWORD *)v3 + 14) = v23,
                            v24 = (_QWORD *)v16[11],
                            (_QWORD *)*v24 != v16 + 10) )
                      {
                        __fastfail(3u);
                      }
                      *v21 = v16 + 10;
                      v21[1] = v24;
                      *v24 = v21;
                      v16[11] = v21;
                    }
                    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        2u,
                        0x15u,
                        0x2Au,
                        (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids);
                    }
                  }
                }
              }
            }
          }
        }
      }
      ++v6;
      v7 += 5;
      if ( v6 >= v30 )
      {
        goto LABEL_3;
      }
    }
  }
LABEL_4:
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
}
