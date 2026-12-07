/*
 * XREFs of McTemplateU0zd_EtwEventWriteTransfer
 * Callers:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0zd_EtwEventWriteTransfer(__int64 a1, __int64 a2, const wchar_t *a3, int a4)
{
  int v4; // eax
  __int64 v6; // rax
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v8; // [rsp+40h] [rbp-38h]
  int v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+4Ch] [rbp-2Ch]
  int *v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = a4;
  if ( a3 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a3[v6] );
    v4 = 2 * v6 + 2;
  }
  else
  {
    v4 = 10;
  }
  v9 = v4;
  v10 = 0;
  v11 = &v13;
  v12 = 4LL;
  if ( !a3 )
  {
    a3 = L"NULL";
  }
  v8 = a3;
  return McGenEventWrite_EtwEventWriteTransfer((__int64)L"NULL", &IconCache_CacheMiss_Event, (__int64)a3, 3u, &v7);
}
