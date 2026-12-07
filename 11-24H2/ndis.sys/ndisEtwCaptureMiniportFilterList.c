/*
 * XREFs of ndisEtwCaptureMiniportFilterList
 * Callers:
 *     ndisEtwWriteMiniportRundown
 * Callees:
 *     ?GetActualBindingState@BindState@Ndis@@QEAA?AW4BINDING_ENABLED_OR_DISABLED@@XZ
 *     ?GetActualPauseState@BindState@Ndis@@QEAA?AW4PAUSE_OR_RESTART@@XZ
 *     ?GetBindSources@BindState@Ndis@@QEBAKXZ
 *     ?GetPauseReasons@BindState@Ndis@@QEBAKXZ
 *     ?GetUnbindReasons@BindState@Ndis@@QEBAKXZ
 *     ?reserve@?$KArray@UEtwProtocolBind@@$00@Rtl@@QEAA_N_K@Z
 *     ?reset@?$KArray@_W$00@Rtl@@AEAAXXZ
 *     ?resize@?$KArray@UEtwProtocolBind@@$00@Rtl@@QEAA_N_K@Z
 */

__int64 __fastcall ndisEtwCaptureMiniportFilterList(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  char *v8; // rsi
  unsigned __int64 v9; // rbx
  int v10; // r12d
  __int64 v11; // r13
  __int64 v12; // r15
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  PVOID P; // [rsp+28h] [rbp-8h]
  unsigned __int64 v17; // [rsp+70h] [rbp+40h]
  unsigned __int64 v18; // [rsp+80h] [rbp+50h]
  __int64 v19; // [rsp+88h] [rbp+58h]

  Rtl::KArray<EtwProtocolBind,1>::resize(a2, 0LL);
  v4 = *(unsigned int *)(a1 + 5036);
  v15 = 0LL;
  P = 0LL;
  if ( Rtl::KArray<EtwProtocolBind,1>::reserve((unsigned int *)&v15, v4) )
  {
    v6 = *(unsigned int *)(a1 + 5036);
    v7 = 0LL;
    v8 = (char *)P;
    v9 = 0LL;
    v10 = HIDWORD(v15);
    v11 = 0LL;
    v17 = 0LL;
    v19 = v6;
    while ( v9 != v6 )
    {
      if ( v9 >= *(unsigned int *)(a1 + 5036) )
      {
        goto LABEL_14;
      }
      v12 = *(_QWORD *)(a1 + 5040);
      if ( *(_QWORD *)(v12 + 8 * v9) )
      {
        v18 = v7 + 1;
        Rtl::KArray<EtwProtocolBind,1>::resize((__int64)&v15, v7 + 1);
        v10 = HIDWORD(v15);
        if ( v17 >= HIDWORD(v15) )
        {
LABEL_14:
          __fastfail(5u);
        }
        v8 = (char *)P;
        v13 = *(_QWORD *)(*(_QWORD *)(v12 + 8 * v9) + 80LL);
        if ( v13 )
        {
          *(_OWORD *)((char *)P + v11) = *(_OWORD *)(v13 + 24);
        }
        *(_DWORD *)&v8[v11 + 16] = *(_DWORD *)(*(_QWORD *)(v12 + 8 * v9) + 88LL);
        LOBYTE(v14) = Ndis::BindState::GetActualBindingState(*(Ndis::BindState **)(v12 + 8 * v9));
        *(_DWORD *)&v8[v11 + 20] = v14;
        *(_DWORD *)&v8[v11 + 24] = Ndis::BindState::GetActualPauseState(*(Ndis::BindState **)(v12 + 8 * v9));
        *(_DWORD *)&v8[v11 + 28] = Ndis::BindState::GetBindSources(*(Ndis::BindState **)(v12 + 8 * v9));
        *(_DWORD *)&v8[v11 + 32] = Ndis::BindState::GetUnbindReasons(*(Ndis::BindState **)(v12 + 8 * v9));
        *(_DWORD *)&v8[v11 + 36] = Ndis::BindState::GetPauseReasons(*(Ndis::BindState **)(v12 + 8 * v9));
        *(_DWORD *)&v8[v11 + 40] = *(_DWORD *)(*(_QWORD *)(v12 + 8 * v9) + 24LL);
        v11 += 44LL;
        v7 = v18;
        v17 = v18;
      }
      v6 = v19;
      ++v9;
    }
    Rtl::KArray<wchar_t,1>::reset(a2);
    *(_DWORD *)a2 = v15;
    P = 0LL;
    v15 = 0LL;
    *(_QWORD *)(a2 + 8) = v8;
    *(_DWORD *)(a2 + 4) = v10;
    Rtl::KArray<wchar_t,1>::reset((__int64)&v15);
    return 0LL;
  }
  else
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 'rrAK');
    }
    return 2LL;
  }
}
