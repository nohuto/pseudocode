/*
 * XREFs of McTemplateU0zd_EtwEventWriteTransfer @ 0x1800EFF90
 * Callers:
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18007416C (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180119B4C (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0zd_EtwEventWriteTransfer(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // rax

  if ( a3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
  }
  if ( !a3 )
    a3 = L"NULL";
  return McGenEventWrite_EtwEventWriteTransfer(L"NULL", &IconCache_CacheMiss_Event, a3, 3LL);
}
