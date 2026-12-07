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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ebp
  __int64 Valid; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rdi
  __int64 v20; // xmm0_8
  _DWORD *v21; // rbx
  int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // r14d
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // xmm0_8
  __int64 v31; // rcx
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
  v8 = PtiCurrent();
  if ( (unsigned __int8)IsInputThread(v10, v9, v11) )
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 19840);
  }
  else
  {
    v14 = (__int64)v8;
  }
  v15 = a2[3] & 1;
  Valid = PhkFirstValid(v14, 14);
  if ( Valid )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
      &v36,
      (const size_t *)"LowLevelMouseButtonHook",
      0LL);
    v19 = (_QWORD *)((char *)v8 + 1584);
    v20 = *((_QWORD *)v8 + 198);
    v21 = (_DWORD *)((char *)v8 + 1596);
    v39 = *((_QWORD *)v8 + 201);
    v22 = *((_DWORD *)v8 + 398);
    v37 = v20;
    v33 = v22;
    v23 = *((_DWORD *)v8 + 401);
    v38 = *(_QWORD *)((char *)v8 + 1596);
    v34 = v23;
    *((_QWORD *)v8 + 201) = a2;
    if ( v7 )
    {
      v24 = *(_QWORD *)(W32GetUserGdiSessionState(v18, v17) + 40);
      v25 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL);
      if ( *(_QWORD *)v25 == v24 )
      {
        *((_DWORD *)v8 + 400) = 0;
        *v21 = 0x2000;
      }
      else
      {
        *(_QWORD *)v21 = *(_QWORD *)(v25 + 296);
        *((_DWORD *)v8 + 401) = *(_DWORD *)(v25 + 304);
      }
      v26 = 3;
    }
    else
    {
      UIPrivilegeIsolation::ResetUIPIInfo((__int64)v8 + 1596);
      v26 = 1;
    }
    if ( !v15 || *(_DWORD *)(a4 + 12) )
    {
      UIPrivilegeIsolation::ResetUIPIInfo((__int64)v8 + 1584);
    }
    else
    {
      v27 = *((_QWORD *)v8 + 58);
      *v19 = *(_QWORD *)(v27 + 296);
      *((_DWORD *)v8 + 398) = *(_DWORD *)(v27 + 304);
    }
    v28 = xxxCallHook2WithTimeoutKind(Valid, 0LL, a3, a2, v26, 0);
    *((_QWORD *)v8 + 201) = v39;
    *v19 = v37;
    v30 = v38;
    *((_DWORD *)v8 + 398) = v33;
    v31 = v34;
    *(_QWORD *)v21 = v30;
    *((_DWORD *)v8 + 401) = v34;
    if ( v28 )
    {
      goto LABEL_19;
    }
    if ( a5 )
    {
      LOBYTE(v31) = v15;
      if ( !IsGpqForegroundAccessibleOnInputThread(v31, (const struct tagUIPI_INFO_INT *)a4) )
      {
        MSGLUA_GPQFOREGROUND();
LABEL_19:
        InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v36, v29);
        return 1LL;
      }
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v36, v29);
  }
  return 0LL;
}
