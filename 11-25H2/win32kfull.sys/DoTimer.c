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

__int64 __fastcall DoTimer(__int64 a1)
{
  struct tagTHREADINFO *v2; // rbp
  _QWORD *i; // rdi
  _QWORD *v4; // rbx
  int v5; // eax
  _DWORD *v6; // r10
  InputTransform *v7; // rdx
  unsigned int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 **v13; // rax
  __int64 v14; // rax
  __int64 **v15; // rcx

  v2 = PtiCurrent();
  for ( i = (_QWORD *)*((_QWORD *)v2 + 170); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)((char *)v2 + 1360) )
    {
      return 0LL;
    }
    v4 = i - 7;
    if ( (*(_DWORD *)(i - 1) & 0x1000) == 0 )
    {
      break;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1327);
LABEL_23:
    ;
  }
  if ( !(unsigned int)CheckPwndFilter(v4[13], a1) )
  {
    goto LABEL_23;
  }
  v5 = *((_DWORD *)v4 + 35);
  if ( *((_DWORD *)v4 + 34) == v5 )
  {
    *((_DWORD *)v4 + 34) = v5;
  }
  v6 = AllocQEntryEx((__int64)v2 + 856, 0LL, 1);
  if ( v6 )
  {
    v7 = (InputTransform *)v4[13];
    if ( v7 )
    {
      v8 = *(_DWORD *)(*((_QWORD *)v7 + 5) + 288LL);
    }
    else
    {
      v8 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(*((_QWORD *)v2 + 59)) + 464) + 268LL);
    }
    if ( (v4[6] & 2) == 0 || (v9 = 280LL, !v4[4]) )
    {
      v9 = v4[4];
    }
    StoreQMessage((ULONG64)v6, v7, (v4[6] & 2) != 0 ? 280 : 275, v4[14], v9, 0, 0LL, 0, 0LL, 0, 0LL, v8, 0LL, 0LL);
    SetWakeBit((__int64)v2, 264LL);
  }
  if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    DecTimerCountAndClearReadyFlag((struct tagTIMER *)v4);
  }
  else
  {
    *((_DWORD *)v4 + 12) &= ~1u;
    DecTimerCount((struct tagTIMER *)v4);
  }
  v11 = v4 + 9;
  v12 = *v11;
  if ( *(__int64 **)(*v11 + 8) != v11
    || (v13 = (__int64 **)v11[1], *v13 != v11)
    || (*v13 = (__int64 *)v12,
        *(_QWORD *)(v12 + 8) = v13,
        v14 = W32GetUserSessionState(v12, v10) + 45056,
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
