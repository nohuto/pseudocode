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
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rax
  char v16; // si
  __int64 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  __int64 v22; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  unsigned int v29; // [rsp+30h] [rbp-48h]
  const size_t **v30; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v31; // [rsp+40h] [rbp-38h] BYREF
  __int64 v32; // [rsp+48h] [rbp-30h]
  int v33; // [rsp+50h] [rbp-28h]
  __int64 v34; // [rsp+54h] [rbp-24h]
  int v35; // [rsp+5Ch] [rbp-1Ch]
  __int64 v36; // [rsp+60h] [rbp-18h]

  v29 = a3;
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
    v10 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v9) + 19840);
  }
  else
  {
    v10 = PtiCurrent(v9, v8);
  }
  Valid = PhkFirstValid((__int64)v10, 14);
  if ( Valid )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
      &v30,
      (const size_t *)"LowLevelMouseButtonHook",
      0LL);
    v12 = 1;
    v15 = PtiCurrent(v14, v13);
    v16 = *(_BYTE *)(a2 + 12) & 1;
    v17 = (__int64)v15 + 1616;
    LLHookDispatchUIPIState::Guard::Guard((__int64)&v31, a2);
    if ( v7 )
    {
      LLHookDispatchUIPIState::SetMouseHookTarget(v17, *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL));
      v12 = 3;
    }
    if ( v16 && !*(_BYTE *)(a4 + 12) )
    {
      LLHookDispatchUIPIState::SetInjector(v17, a4);
    }
    if ( xxxCallHook2WithTimeoutKind(Valid, 0, v29, (unsigned int *)a2, v12, 0) )
    {
      v20 = v31;
      *v31 = v32;
      *((_DWORD *)v20 + 2) = v33;
      v21 = v31;
      *(_QWORD *)((char *)v31 + 12) = v34;
      *((_DWORD *)v21 + 5) = v35;
      v22 = (__int64)v31;
      v31[3] = v36;
LABEL_15:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v30, v22);
      return 1LL;
    }
    if ( a5 )
    {
      LOBYTE(v19) = v16;
      if ( !IsGpqForegroundAccessibleOnInputThread(v19, (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)a4) )
      {
        MSGLUA_GPQFOREGROUND(v24, v18);
        v25 = v31;
        *v31 = v32;
        *((_DWORD *)v25 + 2) = v33;
        v26 = v31;
        *(_QWORD *)((char *)v31 + 12) = v34;
        *((_DWORD *)v26 + 5) = v35;
        v31[3] = v36;
        goto LABEL_15;
      }
    }
    v27 = v31;
    *v31 = v32;
    *((_DWORD *)v27 + 2) = v33;
    v28 = v31;
    *(_QWORD *)((char *)v31 + 12) = v34;
    *((_DWORD *)v28 + 5) = v35;
    v31[3] = v36;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v30, v18);
  }
  return 0LL;
}
