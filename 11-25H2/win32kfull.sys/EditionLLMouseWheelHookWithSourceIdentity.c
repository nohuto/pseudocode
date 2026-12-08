/*
 * XREFs of EditionLLMouseWheelHookWithSourceIdentity
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     __security_check_cookie
 *     PhkFirstValid
 */

__int64 __fastcall EditionLLMouseWheelHookWithSourceIdentity(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  char v5; // di
  __int64 v6; // r13
  struct tagTHREADINFO *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 Valid; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx
  __int64 v21; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  const size_t **v27; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v28; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h]
  int v30; // [rsp+48h] [rbp-28h]
  __int64 v31; // [rsp+4Ch] [rbp-24h]
  int v32; // [rsp+54h] [rbp-1Ch]
  __int64 v33; // [rsp+58h] [rbp-18h]

  v5 = *(_BYTE *)(a1 + 12) & 1;
  v6 = a2;
  v9 = PtiCurrent();
  if ( (unsigned __int8)IsInputThread(v11, v10, v12) )
  {
    v15 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 19840);
  }
  else
  {
    v15 = (__int64)v9;
  }
  Valid = PhkFirstValid(v15, 14LL);
  if ( Valid )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
      &v27,
      (const size_t *)"LowLevelMouseWheelHook",
      0LL);
    LLHookDispatchUIPIState::Guard::Guard((__int64)&v28, a1);
    if ( v5 && !*(_BYTE *)(a3 + 12) )
    {
      LLHookDispatchUIPIState::SetInjector((__int64)v9 + 1616, a3);
    }
    if ( xxxCallHook2WithTimeoutKind(Valid, 0LL, v6, (unsigned int *)a1, 1, 0) )
    {
      v19 = v28;
      *v28 = v29;
      *((_DWORD *)v19 + 2) = v30;
      v20 = v28;
      *(_QWORD *)((char *)v28 + 12) = v31;
      *((_DWORD *)v20 + 5) = v32;
      v21 = (__int64)v28;
      v28[3] = v33;
LABEL_10:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v27, v21);
      return 1LL;
    }
    if ( a4 )
    {
      LOBYTE(v18) = v5;
      if ( !IsGpqForegroundAccessibleOnInputThread(v18, (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)a3) )
      {
        MSGLUA_GPQFOREGROUND();
        v23 = v28;
        *v28 = v29;
        *((_DWORD *)v23 + 2) = v30;
        v24 = v28;
        *(_QWORD *)((char *)v28 + 12) = v31;
        *((_DWORD *)v24 + 5) = v32;
        v28[3] = v33;
        goto LABEL_10;
      }
    }
    v25 = v28;
    *v28 = v29;
    *((_DWORD *)v25 + 2) = v30;
    v26 = v28;
    *(_QWORD *)((char *)v28 + 12) = v31;
    *((_DWORD *)v26 + 5) = v32;
    v28[3] = v33;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v27, v17);
  }
  return 0LL;
}
