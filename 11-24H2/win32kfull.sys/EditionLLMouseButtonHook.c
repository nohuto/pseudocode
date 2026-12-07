/*
 * XREFs of EditionLLMouseButtonHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBUtagUIPI_INFO_INT@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     PhkFirstValid
 */

__int64 __fastcall EditionLLMouseButtonHook(__int64 a1, unsigned int *a2, unsigned int a3, __int64 a4, int a5)
{
  __int64 v7; // r14
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ebp
  __int64 Valid; // r13
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  __int64 v19; // xmm0_8
  _DWORD *v20; // rbx
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // r14d
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // xmm0_8
  __int64 v30; // rcx
  __int64 v32; // rcx
  int v33; // [rsp+30h] [rbp-68h]
  unsigned int v34; // [rsp+34h] [rbp-64h]
  const size_t **v36; // [rsp+40h] [rbp-58h] BYREF
  __int64 v37; // [rsp+48h] [rbp-50h]
  __int64 v38; // [rsp+50h] [rbp-48h]
  __int64 v39; // [rsp+58h] [rbp-40h]

  if ( *(_DWORD *)(a1 + 92) == 2 )
  {
    v7 = *(_QWORD *)(a1 + 80);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = PtiCurrent(a1, (__int64)a2);
  if ( (unsigned __int8)IsInputThread(v10, v9, v11) )
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 19840);
  }
  else
  {
    v13 = (__int64)v8;
  }
  v14 = a2[3] & 1;
  Valid = PhkFirstValid(v13, 14);
  if ( Valid )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
      &v36,
      (const size_t *)"LowLevelMouseButtonHook",
      0LL);
    v18 = (_QWORD *)((char *)v8 + 1584);
    v19 = *((_QWORD *)v8 + 198);
    v20 = (_DWORD *)((char *)v8 + 1596);
    v39 = *((_QWORD *)v8 + 201);
    v21 = *((_DWORD *)v8 + 398);
    v37 = v19;
    v33 = v21;
    v22 = *((_DWORD *)v8 + 401);
    v38 = *(_QWORD *)((char *)v8 + 1596);
    v34 = v22;
    *((_QWORD *)v8 + 201) = a2;
    if ( v7 )
    {
      v23 = *(_QWORD *)(W32GetUserGdiSessionState(v17, v16) + 40);
      v24 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL);
      if ( *(_QWORD *)v24 == v23 )
      {
        *((_DWORD *)v8 + 400) = 0;
        *v20 = 0x2000;
      }
      else
      {
        *(_QWORD *)v20 = *(_QWORD *)(v24 + 296);
        *((_DWORD *)v8 + 401) = *(_DWORD *)(v24 + 304);
      }
      v25 = 3;
    }
    else
    {
      UIPrivilegeIsolation::ResetUIPIInfo((__int64)v8 + 1596);
      v25 = 1;
    }
    if ( !v14 || *(_DWORD *)(a4 + 12) )
    {
      UIPrivilegeIsolation::ResetUIPIInfo((__int64)v8 + 1584);
    }
    else
    {
      v26 = *((_QWORD *)v8 + 58);
      *v18 = *(_QWORD *)(v26 + 296);
      *((_DWORD *)v8 + 398) = *(_DWORD *)(v26 + 304);
    }
    v27 = xxxCallHook2WithTimeoutKind(Valid, 0, a3, a2, v25, 0);
    *((_QWORD *)v8 + 201) = v39;
    *v18 = v37;
    v29 = v38;
    *((_DWORD *)v8 + 398) = v33;
    v30 = v34;
    *(_QWORD *)v20 = v29;
    *((_DWORD *)v8 + 401) = v34;
    if ( v27 )
    {
      goto LABEL_19;
    }
    if ( a5 )
    {
      LOBYTE(v30) = v14;
      if ( !IsGpqForegroundAccessibleOnInputThread(v30, (const struct tagUIPI_INFO_INT *)a4) )
      {
        MSGLUA_GPQFOREGROUND(v32, v28);
LABEL_19:
        InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v36, v28);
        return 1LL;
      }
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v36, v28);
  }
  return 0LL;
}
