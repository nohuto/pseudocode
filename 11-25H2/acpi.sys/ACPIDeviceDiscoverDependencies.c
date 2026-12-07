/*
 * XREFs of ACPIDeviceDiscoverDependencies
 * Callers:
 *     ACPIDeviceRecordDependencies
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

int __fastcall ACPIDeviceDiscoverDependencies(_QWORD *a1, _QWORD *a2)
{
  _UNKNOWN **v2; // rax
  __int64 v3; // r15
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  _QWORD *v10; // r8
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // r8
  _QWORD *v15; // rdx
  __int64 v17; // [rsp+28h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  int v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+70h] [rbp+18h] BYREF

  v2 = &retaddr;
  v3 = a1[5];
  v20 = 0;
  v19 = 0;
  if ( *(_QWORD *)(v3 + 784) )
  {
    v6 = (_QWORD *)*a2;
    while ( v6 != a2 )
    {
      v7 = v6[5];
      v8 = v6;
      v6 = (_QWORD *)*v6;
      if ( a1 == v8 )
      {
        continue;
      }
      if ( (v8[7] & 0x4000000) != 0 )
      {
        continue;
      }
      v9 = *(_QWORD *)(v7 + 784);
      if ( !v9 )
      {
        continue;
      }
      if ( (*(_BYTE *)(v3 + 1120) & 0x40) != 0 )
      {
        LODWORD(v2) = IoTestDependency(*(_QWORD *)(v3 + 784), v9, (__int64)&v20, (__int64)&v19);
        if ( (int)v2 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v17) = (_DWORD)v2;
            LODWORD(v2) = WPP_RECORDER_SF_d(
                            WPP_GLOBAL_Control->AutoLogContext,
                            2u,
                            0x15u,
                            0x14u,
                            (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
                            v17);
          }
        }
        else if ( (v19 & 1) != 0 )
        {
          v2 = (_UNKNOWN **)ExAllocateFromNPagedLookasideList(&RequestDependencyLookAsideList);
          if ( !v2 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v2) = WPP_RECORDER_SF_(
                              WPP_GLOBAL_Control->AutoLogContext,
                              2u,
                              0x15u,
                              0x13u,
                              (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids);
            }
            continue;
          }
          v14 = (_QWORD *)a1[9];
          v15 = v2 + 2;
          if ( (_QWORD *)*v14 != a1 + 8 )
          {
LABEL_31:
            __fastfail(3u);
          }
          *v15 = a1 + 8;
          v2[3] = v14;
          *v14 = v15;
          a1[9] = v15;
          v12 = v8 + 10;
LABEL_16:
          v13 = (_QWORD *)v12[1];
          if ( (_QWORD *)*v13 != v12 )
          {
            goto LABEL_31;
          }
          *v2 = v12;
          v2[1] = v13;
          *v13 = v2;
          v12[1] = v2;
          continue;
        }
      }
      if ( (*(_BYTE *)(v7 + 1120) & 0x40) != 0 )
      {
        LODWORD(v2) = IoTestDependency(*(_QWORD *)(v7 + 784), *(_QWORD *)(v3 + 784), (__int64)&v20, (__int64)&v19);
        if ( (int)v2 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v17) = (_DWORD)v2;
            LODWORD(v2) = WPP_RECORDER_SF_d(
                            WPP_GLOBAL_Control->AutoLogContext,
                            2u,
                            0x15u,
                            0x16u,
                            (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
                            v17);
          }
          continue;
        }
        if ( (v19 & 1) != 0 )
        {
          v2 = (_UNKNOWN **)ExAllocateFromNPagedLookasideList(&RequestDependencyLookAsideList);
          if ( !v2 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v2) = WPP_RECORDER_SF_(
                              WPP_GLOBAL_Control->AutoLogContext,
                              2u,
                              0x15u,
                              0x15u,
                              (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids);
            }
            continue;
          }
          v10 = (_QWORD *)v8[9];
          v11 = v2 + 2;
          if ( (_QWORD *)*v10 != v8 + 8 )
          {
            goto LABEL_31;
          }
          *v11 = v8 + 8;
          v2[3] = v10;
          *v10 = v11;
          v8[9] = v11;
          v12 = a1 + 10;
          goto LABEL_16;
        }
      }
    }
  }
  return (int)v2;
}
