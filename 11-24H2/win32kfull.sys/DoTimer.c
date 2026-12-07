/*
 * XREFs of DoTimer
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?DecTimerCount@@YAXPEAUtagTIMER@@@Z
 *     ?DecTimerCountAndClearReadyFlag@@YAXPEAUtagTIMER@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     CheckPwndFilter
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiKbdFromQ
 *     SetWakeBit
 */

__int64 __fastcall DoTimer(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rbp
  _QWORD *i; // rdi
  _QWORD *v5; // rbx
  int v6; // eax
  _DWORD *v7; // r10
  InputTransform *v8; // rdx
  unsigned int v9; // r9d
  __int64 v10; // rcx
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 **v13; // rax
  __int64 v14; // rax
  __int64 **v15; // rcx

  v3 = PtiCurrent(a1, a2);
  for ( i = (_QWORD *)*((_QWORD *)v3 + 170); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)((char *)v3 + 1360) )
    {
      return 0LL;
    }
    v5 = i - 7;
    if ( (*(_DWORD *)(i - 1) & 0x1000) == 0 )
    {
      break;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1327);
LABEL_23:
    ;
  }
  if ( !(unsigned int)CheckPwndFilter(v5[13], a1) )
  {
    goto LABEL_23;
  }
  v6 = *((_DWORD *)v5 + 35);
  if ( *((_DWORD *)v5 + 34) == v6 )
  {
    *((_DWORD *)v5 + 34) = v6;
  }
  v7 = AllocQEntryEx((__int64)v3 + 856, 0LL, 1);
  if ( v7 )
  {
    v8 = (InputTransform *)v5[13];
    if ( v8 )
    {
      v9 = *(_DWORD *)(*((_QWORD *)v8 + 5) + 288LL);
    }
    else
    {
      v9 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(*((_QWORD *)v3 + 59)) + 464) + 268LL);
    }
    if ( (v5[6] & 2) == 0 || (v10 = 280LL, !v5[4]) )
    {
      v10 = v5[4];
    }
    StoreQMessage((ULONG64)v7, v8, (v5[6] & 2) != 0 ? 280 : 275, v5[14], v10, 0, 0LL, 0, 0LL, 0, 0LL, v9, 0LL, 0LL);
    SetWakeBit((__int64)v3, 0x108u);
  }
  if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    DecTimerCountAndClearReadyFlag((struct tagTIMER *)v5);
  }
  else
  {
    *((_DWORD *)v5 + 12) &= ~1u;
    DecTimerCount((struct tagTIMER *)v5);
  }
  v11 = v5 + 9;
  v12 = *v11;
  if ( *(__int64 **)(*v11 + 8) != v11
    || (v13 = (__int64 **)v11[1], *v13 != v11)
    || (*v13 = (__int64 *)v12,
        *(_QWORD *)(v12 + 8) = v13,
        v14 = W32GetUserSessionState(v12) + 45056,
        v15 = *(__int64 ***)(v14 + 8),
        *v15 != (__int64 *)v14) )
  {
    __fastfail(3u);
  }
  *v11 = v14;
  v11[1] = (__int64)v15;
  *v15 = v11;
  *(_QWORD *)(v14 + 8) = v11;
  return 1LL;
}
