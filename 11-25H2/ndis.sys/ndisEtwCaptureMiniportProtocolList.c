/*
 * XREFs of ndisEtwCaptureMiniportProtocolList
 * Callers:
 *     ndisEtwWriteMiniportRundown
 * Callees:
 *     ?GetActualBindingState@BindState@Ndis@@QEAA?AW4BINDING_ENABLED_OR_DISABLED@@XZ
 *     ?GetActualPauseState@BindState@Ndis@@QEAA?AW4PAUSE_OR_RESTART@@XZ
 *     ?GetAllBindContexts@BindState@Ndis@@QEAAAEAV?$KArray@PEAX$00@Rtl@@XZ
 *     ?GetBindSources@BindState@Ndis@@QEBAKXZ
 *     ?GetPauseReasons@BindState@Ndis@@QEBAKXZ
 *     ?GetUnbindReasons@BindState@Ndis@@QEBAKXZ
 *     ?reserve@?$KArray@UEtwProtocolBind@@$00@Rtl@@QEAA_N_K@Z
 *     ?reset@?$KArray@_W$00@Rtl@@AEAAXXZ
 *     ?resize@?$KArray@UEtwProtocolBind@@$00@Rtl@@QEAA_N_K@Z
 */

__int64 __fastcall ndisEtwCaptureMiniportProtocolList(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // r13
  int v8; // r15d
  unsigned __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+80h] [rbp+18h]

  Rtl::KArray<EtwProtocolBind,1>::resize(a2, 0LL);
  v4 = *(unsigned int *)(a1 + 5020);
  v15 = 0LL;
  v16 = 0LL;
  if ( Rtl::KArray<EtwProtocolBind,1>::reserve((unsigned int *)&v15, v4) )
  {
    v6 = *(unsigned int *)(a1 + 5020);
    v7 = 0LL;
    v8 = HIDWORD(v15);
    v9 = 0LL;
    v10 = 0LL;
    v17 = v6;
    v11 = v16;
    while ( v9 != v6 )
    {
      if ( v9 >= *(unsigned int *)(a1 + 5020) )
      {
        goto LABEL_12;
      }
      v12 = *(_QWORD *)(a1 + 5024);
      if ( *(_QWORD *)(v12 + 8 * v9) )
      {
        Rtl::KArray<EtwProtocolBind,1>::resize((__int64)&v15, v7 + 1);
        v8 = HIDWORD(v15);
        if ( v7 >= HIDWORD(v15) )
        {
LABEL_12:
          __fastfail(5u);
        }
        v11 = v16;
        v13 = *(_QWORD *)(*(_QWORD *)(v12 + 8 * v9) + 80LL);
        if ( v13 )
        {
          *(_OWORD *)(v10 + v16) = *(_OWORD *)(v13 + 48);
        }
        LOBYTE(v14) = Ndis::BindState::GetActualBindingState(*(Ndis::BindState **)(v12 + 8 * v9));
        *(_DWORD *)(v10 + v11 + 16) = v14;
        *(_DWORD *)(v10 + v11 + 20) = Ndis::BindState::GetActualPauseState(*(Ndis::BindState **)(v12 + 8 * v9));
        *(_DWORD *)(v10 + v11 + 24) = Ndis::BindState::GetBindSources(*(Ndis::BindState **)(v12 + 8 * v9));
        *(_DWORD *)(v10 + v11 + 28) = Ndis::BindState::GetUnbindReasons(*(Ndis::BindState **)(v12 + 8 * v9));
        *(_DWORD *)(v10 + v11 + 32) = Ndis::BindState::GetPauseReasons(*(Ndis::BindState **)(v12 + 8 * v9));
        *(_DWORD *)(v10 + v11 + 36) = *(_DWORD *)(*(_QWORD *)(v12 + 8 * v9) + 24LL);
        ++v7;
        *(_DWORD *)(v10 + v11 + 40) = *(_DWORD *)(Ndis::BindState::GetAllBindContexts(*(_QWORD *)(v12 + 8 * v9)) + 4);
        v10 += 44LL;
      }
      v6 = v17;
      ++v9;
    }
    Rtl::KArray<wchar_t,1>::reset(a2);
    *(_DWORD *)a2 = v15;
    result = 0LL;
    *(_QWORD *)(a2 + 8) = v11;
    *(_DWORD *)(a2 + 4) = v8;
  }
  else
  {
    Rtl::KArray<wchar_t,1>::reset((__int64)&v15);
    return 4LL;
  }
  return result;
}
