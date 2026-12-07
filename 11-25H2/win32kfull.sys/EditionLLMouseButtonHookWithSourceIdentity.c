/*
 * XREFs of EditionLLMouseButtonHookWithSourceIdentity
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

__int64 __fastcall EditionLLMouseButtonHookWithSourceIdentity(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rax
  __int64 Valid; // r14
  unsigned int v12; // r12d
  struct tagTHREADINFO *v13; // rax
  char v14; // si
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  __int64 v20; // rdx
  _QWORD *v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  unsigned int v26; // [rsp+30h] [rbp-48h]
  const size_t **v27; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v28; // [rsp+40h] [rbp-38h] BYREF
  __int64 v29; // [rsp+48h] [rbp-30h]
  int v30; // [rsp+50h] [rbp-28h]
  __int64 v31; // [rsp+54h] [rbp-24h]
  int v32; // [rsp+5Ch] [rbp-1Ch]
  __int64 v33; // [rsp+60h] [rbp-18h]

  v26 = a3;
  if ( *(_DWORD *)(a1 + 92) == 2 )
  {
    v7 = *(_QWORD *)(a1 + 80);
  }
  else
  {
    v7 = 0LL;
  }
  if ( (unsigned __int8)IsInputThread(a1, a2, a3) )
  {
    v10 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v9, v8) + 19840);
  }
  else
  {
    v10 = PtiCurrent();
  }
  Valid = PhkFirstValid((__int64)v10, 14);
  if ( Valid )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
      &v27,
      (const size_t *)"LowLevelMouseButtonHook",
      0LL);
    v12 = 1;
    v13 = PtiCurrent();
    v14 = *(_BYTE *)(a2 + 12) & 1;
    v15 = (__int64)v13 + 1616;
    LLHookDispatchUIPIState::Guard::Guard((__int64)&v28, a2);
    if ( v7 )
    {
      LLHookDispatchUIPIState::SetMouseHookTarget(v15, *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL));
      v12 = 3;
    }
    if ( v14 && !*(_BYTE *)(a4 + 12) )
    {
      LLHookDispatchUIPIState::SetInjector(v15, a4);
    }
    if ( xxxCallHook2WithTimeoutKind(Valid, 0LL, v26, (unsigned int *)a2, v12, 0) )
    {
      v18 = v28;
      *v28 = v29;
      *((_DWORD *)v18 + 2) = v30;
      v19 = v28;
      *(_QWORD *)((char *)v28 + 12) = v31;
      *((_DWORD *)v19 + 5) = v32;
      v20 = (__int64)v28;
      v28[3] = v33;
LABEL_15:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v27, v20);
      return 1LL;
    }
    if ( a5 )
    {
      LOBYTE(v17) = v14;
      if ( !IsGpqForegroundAccessibleOnInputThread(v17, (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)a4) )
      {
        MSGLUA_GPQFOREGROUND();
        v22 = v28;
        *v28 = v29;
        *((_DWORD *)v22 + 2) = v30;
        v23 = v28;
        *(_QWORD *)((char *)v28 + 12) = v31;
        *((_DWORD *)v23 + 5) = v32;
        v28[3] = v33;
        goto LABEL_15;
      }
    }
    v24 = v28;
    *v28 = v29;
    *((_DWORD *)v24 + 2) = v30;
    v25 = v28;
    *(_QWORD *)((char *)v28 + 12) = v31;
    *((_DWORD *)v25 + 5) = v32;
    v28[3] = v33;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v27, v16);
  }
  return 0LL;
}
