/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WPP_SF_
 */

__int64 __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rbx
  struct CUser *v4; // rsi
  int v5; // ecx
  unsigned __int16 *String; // rdi
  unsigned __int16 *v7; // rbx
  const char *v8; // rcx
  void *v9; // rbx
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v12; // [rsp+30h] [rbp-78h] BYREF
  __int128 v13; // [rsp+40h] [rbp-68h] BYREF
  __int64 v14; // [rsp+50h] [rbp-58h]
  __int128 v15; // [rsp+60h] [rbp-48h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h]
  unsigned int v17; // [rsp+B0h] [rbp+8h] BYREF
  int v18; // [rsp+B8h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int16 *v20; // [rsp+C8h] [rbp+20h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v18 = 0;
  if ( a2 )
  {
    v4 = *(struct CUser **)(v3 + 40);
  }
  else
  {
    v4 = *(struct CUser **)(v3 + 32);
  }
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Eu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  ToSetTimeout(120000, (__int64)&v13);
  ReportResult(v3, a2 != 0, a2, &lpMem, &v18);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Fu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  ToResetTimeout();
  ReleaseUIContext((struct _WLSM_GLOBAL_CONTEXT *)v3);
  v5 = *(_DWORD *)(v3 + 60);
  if ( v5 )
  {
    v17 = 0;
    v20 = 0LL;
    String = AllocAndLoadString(v5, v4);
    v12 = String;
    if ( String )
    {
      v7 = AllocAndLoadString(0x3E8u, v4);
      v20 = v7;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      ToSetTimeout(120000, (__int64)&v15);
      v8 = (const char *)&pPassword;
      if ( v7 )
      {
        v8 = (const char *)v7;
      }
      WlDisplayMessage(v8, (const char *)String, 0, &v17);
      ToResetTimeout();
      if ( v7 )
      {
        UHHeapFree((void **)&v20);
      }
      UHHeapFree((void **)&v12);
    }
  }
  v9 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
  }
  result = 13LL;
  if ( ::lpMem )
  {
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)::lpMem, 0, **((_QWORD **)::lpMem + 4), 0LL);
  }
  return result;
}
