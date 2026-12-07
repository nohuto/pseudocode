/*
 * XREFs of ?MulEnableDriver@@YAHKKPEAUtagDRVENABLEDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall MulEnableDriver(__int64 a1, __int64 a2, struct tagDRVENABLEDATA *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  void (__fastcall *v14)(__int128 **, unsigned int *); // rax
  unsigned int v15; // edx
  __int128 *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int128 v19; // xmm0
  __int64 result; // rax
  unsigned int v21; // [rsp+40h] [rbp+18h] BYREF
  __int128 *v22; // [rsp+48h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( RtlRunOnceBeginInitialize((PRTL_RUN_ONCE)(v4 + 3632), 0, 0LL) == STATUS_PENDING )
  {
    v9 = **(int (***)(void))(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 24);
    if ( v9 && v9() >= 0 )
    {
      v22 = 0LL;
      v21 = 0;
      v14 = *(void (__fastcall **)(__int128 **, unsigned int *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                               v11,
                                                                               v10,
                                                                               v12,
                                                                               v13)
                                                                           + 24)
                                                               + 8LL);
      if ( v14 )
      {
        v14(&v22, &v21);
      }
      v15 = v21;
      if ( v21 )
      {
        v16 = v22;
        v17 = v4 - (_QWORD)v22;
        v18 = v21;
        do
        {
          v19 = *v16++;
          *(__int128 *)((char *)v16 + v17 + 3160) = v19;
          --v18;
        }
        while ( v18 );
      }
      *(_DWORD *)(v4 + 3624) += v15;
    }
    RtlRunOnceComplete((PRTL_RUN_ONCE)(v4 + 3632), 0, 0LL);
  }
  a3->pdrvfn = (DRVFN *)(v4 + 3080);
  result = 1LL;
  a3->c = *(_DWORD *)(v4 + 3624);
  a3->iDriverVersion = 196608;
  return result;
}
