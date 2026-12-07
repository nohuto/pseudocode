/*
 * XREFs of ?MulEnableDriver@@YAHKKPEAUtagDRVENABLEDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall MulEnableDriver(__int64 a1, __int64 a2, struct tagDRVENABLEDATA *a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int (*v10)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  void (__fastcall *v15)(__int128 **, unsigned int *); // rax
  unsigned int v16; // edx
  __int128 *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int128 v20; // xmm0
  __int64 result; // rax
  unsigned int v22; // [rsp+40h] [rbp+18h] BYREF
  __int128 *v23; // [rsp+48h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( RtlRunOnceBeginInitialize((PRTL_RUN_ONCE)(v5 + 3632), 0, 0LL) == STATUS_PENDING )
  {
    v10 = **(int (***)(void))(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 24);
    if ( v10 && v10() >= 0 )
    {
      v23 = 0LL;
      v22 = 0;
      v15 = *(void (__fastcall **)(__int128 **, unsigned int *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                               v12,
                                                                               v11,
                                                                               v13,
                                                                               v14)
                                                                           + 24)
                                                               + 8LL);
      if ( v15 )
      {
        v15(&v23, &v22);
      }
      v16 = v22;
      if ( v22 )
      {
        v17 = v23;
        v18 = v5 - (_QWORD)v23;
        v19 = v22;
        do
        {
          v20 = *v17++;
          *(__int128 *)((char *)v17 + v18 + 3160) = v20;
          --v19;
        }
        while ( v19 );
      }
      *(_DWORD *)(v5 + 3624) += v16;
    }
    RtlRunOnceComplete((PRTL_RUN_ONCE)(v5 + 3632), 0, 0LL);
  }
  a3->pdrvfn = (DRVFN *)(v5 + 3080);
  result = 1LL;
  a3->c = *(_DWORD *)(v5 + 3624);
  a3->iDriverVersion = 196608;
  return result;
}
