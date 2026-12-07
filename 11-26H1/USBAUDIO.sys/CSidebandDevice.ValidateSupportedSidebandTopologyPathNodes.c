/*
 * XREFs of ?ValidateSupportedSidebandTopologyPathNodes@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@KK@Z
 * Callers:
 *     ?IsSupportedSidebandTopology@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@@Z
 * Callees:
 *     ?GetNodesInPath@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KKPEAU_LIST_ENTRY@@@Z
 *     _scope_exit__lambda_341f87df47f96b7a26159caf2415beed____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::ValidateSupportedSidebandTopologyPathNodes(
        struct _KSFILTER_DESCRIPTOR *a1,
        int a2,
        int a3)
{
  char v4; // bl
  char v6; // bl
  _LIST_ENTRY *Flink; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  _LIST_ENTRY *v19; // rax
  _LIST_ENTRY *Blink; // rcx
  __int64 v21; // [rsp+20h] [rbp-50h]
  struct _LIST_ENTRY P; // [rsp+50h] [rbp-20h] BYREF
  struct _LIST_ENTRY *p_P; // [rsp+60h] [rbp-10h] BYREF
  char v24; // [rsp+68h] [rbp-8h]

  P.Blink = &P;
  P.Flink = &P;
  if ( (int)CSidebandDevice::GetNodesInPath(a1, a2, a3, &P) >= 0 )
  {
    v6 = 1;
    p_P = &P;
    v24 = 1;
    while ( 1 )
    {
      Flink = P.Flink;
      if ( P.Flink == &P )
      {
        scope_exit__lambda_341f87df47f96b7a26159caf2415beed____::_2_::scope_exit::_scope_exit((__int64)&p_P);
        return 1LL;
      }
      v8 = *(const GUID **)((char *)&a1->NodeDescriptors->Type + a1->NodeDescriptorSize * LODWORD(P.Flink[1].Flink));
      v9 = *v8 - *(_QWORD *)&GUID_507ae360_c554_11d0_8a2b_00a0c9255ac1.Data1;
      if ( *v8 == *(_QWORD *)&GUID_507ae360_c554_11d0_8a2b_00a0c9255ac1.Data1 )
      {
        v9 = v8[1] - *(_QWORD *)GUID_507ae360_c554_11d0_8a2b_00a0c9255ac1.Data4;
      }
      if ( v9 )
      {
        v10 = *v8 - *(_QWORD *)&GUID_4d837fe0_c555_11d0_8a2b_00a0c9255ac1.Data1;
        if ( *v8 == *(_QWORD *)&GUID_4d837fe0_c555_11d0_8a2b_00a0c9255ac1.Data1 )
        {
          v10 = v8[1] - *(_QWORD *)GUID_4d837fe0_c555_11d0_8a2b_00a0c9255ac1.Data4;
        }
        if ( v10 )
        {
          v11 = *v8 - *(_QWORD *)&GUID_9db7b9e0_c555_11d0_8a2b_00a0c9255ac1.Data1;
          if ( *v8 == *(_QWORD *)&GUID_9db7b9e0_c555_11d0_8a2b_00a0c9255ac1.Data1 )
          {
            v11 = v8[1] - *(_QWORD *)GUID_9db7b9e0_c555_11d0_8a2b_00a0c9255ac1.Data4;
          }
          if ( v11 )
          {
            v12 = *v8 - *(_QWORD *)&GUID_e573adc0_c555_11d0_8a2b_00a0c9255ac1.Data1;
            if ( *v8 == *(_QWORD *)&GUID_e573adc0_c555_11d0_8a2b_00a0c9255ac1.Data1 )
            {
              v12 = v8[1] - *(_QWORD *)GUID_e573adc0_c555_11d0_8a2b_00a0c9255ac1.Data4;
            }
            if ( v12 )
            {
              v13 = *v8 - *(_QWORD *)&GUID_2ceaf780_c556_11d0_8a2b_00a0c9255ac1.Data1;
              if ( *v8 == *(_QWORD *)&GUID_2ceaf780_c556_11d0_8a2b_00a0c9255ac1.Data1 )
              {
                v13 = v8[1] - *(_QWORD *)GUID_2ceaf780_c556_11d0_8a2b_00a0c9255ac1.Data4;
              }
              if ( v13 )
              {
                v14 = *v8 - *(_QWORD *)&GUID_da441a60_c556_11d0_8a2b_00a0c9255ac1.Data1;
                if ( *v8 == *(_QWORD *)&GUID_da441a60_c556_11d0_8a2b_00a0c9255ac1.Data1 )
                {
                  v14 = v8[1] - *(_QWORD *)GUID_da441a60_c556_11d0_8a2b_00a0c9255ac1.Data4;
                }
                if ( v14 )
                {
                  v15 = *v8 - *(_QWORD *)&GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1.Data1;
                  if ( *v8 == *(_QWORD *)&GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1.Data1 )
                  {
                    v15 = v8[1] - *(_QWORD *)GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1.Data4;
                  }
                  if ( v15 )
                  {
                    v16 = *v8 - *(_QWORD *)&GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1.Data1;
                    if ( *v8 == *(_QWORD *)&GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1.Data1 )
                    {
                      v16 = v8[1] - *(_QWORD *)GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1.Data4;
                    }
                    if ( v16 )
                    {
                      v17 = *v8 - *(_QWORD *)&GUID_2ceaf780_c556_11d0_8a2b_00a0c9255ac1.Data1;
                      if ( *v8 == *(_QWORD *)&GUID_2ceaf780_c556_11d0_8a2b_00a0c9255ac1.Data1 )
                      {
                        v17 = v8[1] - *(_QWORD *)GUID_2ceaf780_c556_11d0_8a2b_00a0c9255ac1.Data4;
                      }
                      if ( v17 )
                      {
                        v18 = *v8 - *(_QWORD *)&GUID_e88c9ba0_c557_11d0_8a2b_00a0c9255ac1.Data1;
                        if ( *v8 == *(_QWORD *)&GUID_e88c9ba0_c557_11d0_8a2b_00a0c9255ac1.Data1 )
                        {
                          v18 = v8[1] - *(_QWORD *)GUID_e88c9ba0_c557_11d0_8a2b_00a0c9255ac1.Data4;
                        }
                        if ( v18 )
                        {
                          break;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      v19 = P.Flink->Flink;
      if ( P.Flink->Flink->Blink != P.Flink || (Blink = P.Flink->Blink, Blink->Flink != P.Flink) )
      {
        __fastfail(3u);
      }
      Blink->Flink = v19;
      v19->Blink = Blink;
      ExFreePool(Flink);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    if ( v6 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v21,
        9u,
        0x43u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
    scope_exit__lambda_341f87df47f96b7a26159caf2415beed____::_2_::scope_exit::_scope_exit((__int64)&p_P);
  }
  else
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v21,
        9u,
        0x42u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
  }
  return 0LL;
}
