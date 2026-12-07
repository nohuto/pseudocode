/*
 * XREFs of EditionLLMouseWheelHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBUtagUIPI_INFO_INT@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     PhkFirstValid
 */

__int64 __fastcall EditionLLMouseWheelHook(__int64 a1, __int64 a2, const struct tagUIPI_INFO_INT *a3, int a4)
{
  char v5; // bp
  __int64 v6; // r13
  struct tagTHREADINFO *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 Valid; // rsi
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  const size_t **v19[9]; // [rsp+30h] [rbp-48h] BYREF

  v5 = *(_BYTE *)(a1 + 12) & 1;
  v6 = (unsigned int)a2;
  v9 = PtiCurrent(a1, a2);
  if ( (unsigned __int8)IsInputThread() )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v10) + 19840);
  }
  else
  {
    v11 = (__int64)v9;
  }
  Valid = PhkFirstValid(v11, 14);
  if ( !Valid )
  {
    return 0LL;
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v19, (const size_t *)"LowLevelMouseWheelHook", 0LL);
  v14 = *((_QWORD *)v9 + 201);
  *((_QWORD *)v9 + 201) = a1;
  v15 = xxxCallHook2(Valid, 0, v6, (unsigned int *)a1, 1u);
  *((_QWORD *)v9 + 201) = v14;
  if ( !v15 )
  {
    if ( !a4 || (LOBYTE(v17) = v5, IsGpqForegroundAccessibleOnInputThread(v17, a3)) )
    {
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v19, v16);
      return 0LL;
    }
    MSGLUA_GPQFOREGROUND(v18, v16);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v19, v16);
  return 1LL;
}
