/*
 * XREFs of ?GetDrivePathForDisplay@@YAJHPEAGI@Z
 * Callers:
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDrivePathForDisplay(int iDrive, LPWSTR pszRoot)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( pszRoot )
  {
    PathBuildRootW(pszRoot, iDrive);
    if ( *pszRoot )
    {
      result = 0LL;
      pszRoot[2] = 0;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
