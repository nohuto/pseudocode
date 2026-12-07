/*
 * XREFs of WPP_SF_sS
 * Callers:
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z
 *     ?_OpenSessionDirectory@@YAPEAXK@Z
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z
 *     ?Relinquish@CPenProcess@@QEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sS(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const wchar_t *a5)
{
  const wchar_t *v5; // r10
  __int64 v6; // rax
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v12; // [rsp+48h] [rbp-10h]
  __int64 v13; // [rsp+50h] [rbp-8h]

  v5 = a5;
  v6 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a5 )
  {
    v5 = L"NULL";
  }
  if ( a4 )
  {
    do
    {
      ++v6;
    }
    while ( a4[v6] );
    v10 = v6 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)a4, v10, (__int64)v5, v9, 0LL, v12, v13);
}
