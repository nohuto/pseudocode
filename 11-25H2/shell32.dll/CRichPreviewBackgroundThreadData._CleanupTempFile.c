/*
 * XREFs of ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ
 * Callers:
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CRichPreviewBackgroundThreadData::_CleanupTempFile(CRichPreviewBackgroundThreadData *this)
{
  const WCHAR *v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-238h]
  _BYTE v4[528]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (const WCHAR *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    if ( PathFileExistsW(v2) )
    {
      LODWORD(v3) = 260;
      if ( (int)SHGetFolderPathEx((__int64)&FOLDERID_InternetCache, 0LL, 0LL, (__int64)v4, v3) >= 0 )
      {
        if ( (unsigned int)PathIsEqualOrSubFolder((__int64)v4, *((_QWORD *)this + 15)) )
        {
          DeleteFileW(*((LPCWSTR *)this + 15));
        }
      }
    }
  }
  CoTaskMemFree(*((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
}
