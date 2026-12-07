/*
 * XREFs of ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 * Callers:
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 * Callees:
 *     ?DecCloakWindows@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?s_OnWindowUncloak@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     _IsTopLevelWindow
 *     CalcWindowFullScreen
 *     Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline
 *     FindShadowWindow
 *     FVisCountable
 *     SetOrClrWF
 *     xxxWindowEvent
 */

char __fastcall zzzUpdateWindowCloak(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  char v5; // bp
  char v6; // r14
  int v7; // edi
  int v8; // r9d
  int v9; // r9d
  int v10; // eax
  __int64 v11; // rcx
  struct tagSHADOW *ShadowWindow; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 UserSessionState; // rax
  int v19; // edx

  v3 = a3;
  v5 = a2 != 0;
  v6 = a3 != 0;
  v7 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 20328) + 48LL) & 0x400;
  if ( v5 != v6 || (v8 = 0, v7) )
  {
    v8 = 1;
  }
  SetOrClrWF(v3 & 1, (struct tagWND *)a1, 0xD940u, v8);
  if ( v5 != v6 || (v9 = 0, v7) )
  {
    v9 = 1;
  }
  LOBYTE(v10) = SetOrClrWF(((unsigned int)v3 >> 1) & 1, (struct tagWND *)a1, 0xD920u, v9);
  v11 = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(v11 + 233) & 0x20) == 0 )
  {
    *(_DWORD *)(a1 + 384) |= 4u;
  }
  if ( v5 != v6 )
  {
    if ( (*(_BYTE *)(v11 + 31) & 0x10) != 0 )
    {
      ShadowWindow = FindShadowWindow((struct tagWND *)a1);
      if ( ShadowWindow )
      {
        zzzSetWindowCompositionCloakWorker(ShadowWindow, (_DWORD)v3 != 0);
      }
    }
    if ( !(unsigned int)FVisCountable(a1) || (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v14 = *(_QWORD *)(a1 + 16);
    v15 = *(_QWORD *)(v14 + 464);
    if ( (_DWORD)v3 )
    {
      v16 = *(_DWORD *)(v15 + 1020) + 1;
      *(_DWORD *)(v15 + 1020) = v16;
      if ( *(_DWORD *)(v15 + 1016) <= v16 )
      {
        v17 = 1LL;
LABEL_20:
        tagPROCESSINFO::UpdateProcessVisibility(v15, v17);
      }
    }
    else
    {
      DecCloakWindows(*(struct tagPROCESSINFO **)(v14 + 464));
      if ( *(_DWORD *)(v15 + 1016) > *(_DWORD *)(v15 + 1020) )
      {
        v17 = 0LL;
        goto LABEL_20;
      }
    }
LABEL_21:
    UserSessionState = W32GetUserSessionState(v13);
    v19 = 3;
    if ( !*(_DWORD *)(UserSessionState + 58088) )
    {
      v19 = 1;
    }
    xxxWindowEvent(32792 - ((_DWORD)v3 != 0), (struct tagWND *)a1, 0, 0, v19);
    if ( !(_DWORD)v3 )
    {
      CRecalcProp::s_OnWindowUncloak((struct tagWND *)a1);
    }
    if ( (unsigned int)Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline() )
    {
      CalcWindowFullScreen((struct tagWND *)a1);
    }
    LOBYTE(v10) = tagWND::ComputeDominantState(a1);
  }
  if ( *(_WORD *)(a1 + 376) )
  {
    v10 = IsTopLevelWindow(a1);
    if ( v10 )
    {
      LOBYTE(v10) = SendNotifyMessageAlways((AtomicExecutionCheck *)a1, 0x347u, v3, 0LL, 0);
    }
  }
  return v10;
}
