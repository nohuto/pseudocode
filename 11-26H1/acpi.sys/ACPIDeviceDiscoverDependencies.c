/*
 * XREFs of ACPIDeviceDiscoverDependencies
 * Callers:
 *     ACPIDeviceRecordDependencies
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 */

int __fastcall ACPIDeviceDiscoverDependencies(_QWORD *a1, _QWORD *a2)
{
  _UNKNOWN **v2; // rax
  __int64 v3; // rbp
  _QWORD *v6; // rbx
  _QWORD *v7; // r13
  _QWORD *v8; // r15
  _QWORD *v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rdx
  USHORT v12; // r9
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  __int64 v18; // [rsp+28h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  int v20; // [rsp+70h] [rbp+8h] BYREF
  int v21; // [rsp+80h] [rbp+18h] BYREF

  v2 = &retaddr;
  v3 = a1[5];
  v21 = 0;
  v20 = 0;
  if ( *(_QWORD *)(v3 + 784) )
  {
    v6 = (_QWORD *)*a2;
    if ( (_QWORD *)*a2 != a2 )
    {
      v7 = a1 + 8;
      v8 = a1 + 10;
      while ( 1 )
      {
        v9 = (_QWORD *)*v6;
        if ( a1 == v6 )
        {
          goto LABEL_6;
        }
        if ( (v6[7] & 0x4000000) != 0 )
        {
          goto LABEL_6;
        }
        v10 = v6[5];
        v11 = *(_QWORD *)(v10 + 784);
        if ( !v11 )
        {
          goto LABEL_6;
        }
        if ( (*(_BYTE *)(v3 + 1008) & 0x40) == 0 )
        {
          goto LABEL_11;
        }
        LODWORD(v2) = IoTestDependency(*(_QWORD *)(v3 + 784), v11, (__int64)&v21, (__int64)&v20);
        if ( (int)v2 < 0 )
        {
          break;
        }
        if ( (v20 & 1) == 0 )
        {
          goto LABEL_11;
        }
        v2 = (_UNKNOWN **)ExAllocateFromNPagedLookasideList(&RequestDependencyLookAsideList);
        if ( !v2 )
        {
          v2 = &WPP_RECORDER_INITIALIZED;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_6;
          }
          v12 = 19;
          goto LABEL_17;
        }
        v13 = (_QWORD *)a1[9];
        if ( (_QWORD *)*v13 != v7
          || (v2[3] = v13, v2[2] = v7, *v13 = v2 + 2, a1[9] = v2 + 2, v14 = (_QWORD *)v6[11], (_QWORD *)*v14 != v6 + 10) )
        {
LABEL_23:
          __fastfail(3u);
        }
        *v2 = v6 + 10;
        v2[1] = v14;
        *v14 = v2;
        v6[11] = v2;
LABEL_6:
        v6 = v9;
        if ( v9 == a2 )
        {
          return (int)v2;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v18) = (_DWORD)v2;
        LODWORD(v2) = WPP_RECORDER_SF_L(
                        WPP_GLOBAL_Control->AutoLogContext,
                        2u,
                        0x15u,
                        0x14u,
                        (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
                        v18);
      }
LABEL_11:
      if ( (*(_BYTE *)(v10 + 1008) & 0x40) != 0 )
      {
        LODWORD(v2) = IoTestDependency(*(_QWORD *)(v10 + 784), *(_QWORD *)(v3 + 784), (__int64)&v21, (__int64)&v20);
        if ( (int)v2 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v18) = (_DWORD)v2;
            LODWORD(v2) = WPP_RECORDER_SF_L(
                            WPP_GLOBAL_Control->AutoLogContext,
                            2u,
                            0x15u,
                            0x16u,
                            (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
                            v18);
          }
          goto LABEL_6;
        }
        if ( (v20 & 1) != 0 )
        {
          v2 = (_UNKNOWN **)ExAllocateFromNPagedLookasideList(&RequestDependencyLookAsideList);
          if ( v2 )
          {
            v15 = (_QWORD *)v6[9];
            if ( (_QWORD *)*v15 != v6 + 8 )
            {
              goto LABEL_23;
            }
            v2[3] = v15;
            v2[2] = v6 + 8;
            *v15 = v2 + 2;
            v6[9] = v2 + 2;
            v16 = (_QWORD *)a1[11];
            if ( (_QWORD *)*v16 != v8 )
            {
              goto LABEL_23;
            }
            *v2 = v8;
            v2[1] = v16;
            *v16 = v2;
            a1[11] = v2;
          }
          else
          {
            v2 = &WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v12 = 21;
LABEL_17:
              LODWORD(v2) = WPP_RECORDER_SF_(
                              WPP_GLOBAL_Control->AutoLogContext,
                              2u,
                              0x15u,
                              v12,
                              (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids);
              goto LABEL_6;
            }
          }
        }
      }
      goto LABEL_6;
    }
  }
  return (int)v2;
}
