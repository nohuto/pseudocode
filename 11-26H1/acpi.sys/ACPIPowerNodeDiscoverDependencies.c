/*
 * XREFs of ACPIPowerNodeDiscoverDependencies
 * Callers:
 *     ACPIDeviceRecordDependencies
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_sL
 */

void __fastcall ACPIPowerNodeDiscoverDependencies(_QWORD **a1)
{
  char *v2; // rbx
  __int64 v3; // rax
  unsigned int *v4; // r12
  unsigned int v5; // r13d
  __int64 v6; // r14
  int v7; // eax
  __int64 v8; // rdx
  KIRQL v9; // al
  volatile signed __int32 *v10; // rsi
  KIRQL v11; // bp
  _QWORD *v12; // rdi
  __int64 DeviceExtension; // rsi
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  _QWORD *v16; // rbp
  __int64 v17; // rdx
  int v18; // eax
  char v19; // al
  _QWORD *v20; // rax
  char **v21; // rdx
  _QWORD *v22; // rcx
  char v23[8]; // [rsp+28h] [rbp-60h]
  __int64 v24; // [rsp+30h] [rbp-58h]
  char *v25; // [rsp+40h] [rbp-48h]
  int v26; // [rsp+98h] [rbp+10h] BYREF
  int v27; // [rsp+A0h] [rbp+18h] BYREF
  HANDLE hHeap; // [rsp+A8h] [rbp+20h] BYREF

  hHeap = 0LL;
  v27 = 0;
  v26 = 0;
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v2 = *(char **)AcpiPowerNodeList;
  if ( *(char **)AcpiPowerNodeList != AcpiPowerNodeList )
  {
    while ( 1 )
    {
      v25 = *(char **)v2;
      if ( (*((_DWORD *)v2 + 4) & 0x1000LL) != 0 )
      {
        v3 = *((_QWORD *)v2 + 12);
        if ( v3 )
        {
          v4 = *(unsigned int **)(v3 + 32);
          v5 = *v4;
          if ( *v4 )
          {
            break;
          }
        }
      }
LABEL_3:
      v2 = v25;
      if ( v25 == AcpiPowerNodeList )
      {
        goto LABEL_4;
      }
    }
    v6 = 0LL;
    while ( 1 )
    {
      v7 = AMLIGetNameSpaceObject(*(_BYTE **)&v4[10 * v6 + 10], *((__int64 **)v2 + 4), &hHeap, 0);
      if ( v7 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v24) = v7;
          WPP_RECORDER_SF_sL(
            WPP_GLOBAL_Control->AutoLogContext,
            v8,
            0x15u,
            0x28u,
            (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
            *(const char **)&v4[10 * v6 + 10],
            v24);
        }
      }
      else
      {
        v9 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        v10 = (volatile signed __int32 *)hHeap;
        v11 = v9;
        v12 = *(_QWORD **)(*(_QWORD *)hHeap + 104LL);
        if ( v12 )
        {
          v12 = (_QWORD *)v12[96];
          if ( v12 )
          {
            ObfReferenceObject(v12);
          }
        }
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v11);
        AMLIDereferenceHandleEx(v10);
        if ( v12 )
        {
          DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)v12);
          ObfDereferenceObject(v12);
          if ( DeviceExtension )
          {
            v14 = *a1;
            if ( *a1 != a1 )
            {
              do
              {
                v15 = v14[5];
                v16 = (_QWORD *)*v14;
                if ( v15 )
                {
                  v17 = *(_QWORD *)(v15 + 784);
                  if ( v17 )
                  {
                    if ( v15 == DeviceExtension )
                    {
                      v19 = 1;
                      v26 = 1;
                    }
                    else
                    {
                      v18 = IoTestDependency(*(_QWORD *)(DeviceExtension + 784), v17, (__int64)&v27, (__int64)&v26);
                      if ( v18 < 0 )
                      {
                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          *(_DWORD *)v23 = v18;
                          WPP_RECORDER_SF_L(
                            WPP_GLOBAL_Control->AutoLogContext,
                            2u,
                            0x15u,
                            0x29u,
                            (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
                            *(_QWORD *)v23);
                        }
                        goto LABEL_21;
                      }
                      v19 = v26;
                    }
                    if ( (v19 & 3) != 0 )
                    {
                      v20 = ExAllocateFromNPagedLookasideList(&RequestDependencyLookAsideList);
                      if ( v20 )
                      {
                        v21 = (char **)*((_QWORD *)v2 + 14);
                        if ( *v21 != v2 + 104
                          || (v20[3] = v21,
                              v20[2] = v2 + 104,
                              *v21 = (char *)(v20 + 2),
                              *((_QWORD *)v2 + 14) = v20 + 2,
                              v22 = (_QWORD *)v14[11],
                              (_QWORD *)*v22 != v14 + 10) )
                        {
                          __fastfail(3u);
                        }
                        *v20 = v14 + 10;
                        v20[1] = v22;
                        *v22 = v20;
                        v14[11] = v20;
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
LABEL_21:
                v14 = v16;
              }
              while ( v16 != a1 );
            }
          }
        }
      }
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= v5 )
      {
        goto LABEL_3;
      }
    }
  }
LABEL_4:
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
}
