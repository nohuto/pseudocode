/*
 * XREFs of ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 * Callers:
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z
 *     ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 *     ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z
 *     GetVersionDataFromVersionResource
 *     GetVersionStringFromAppContainerProcess
 * Callees:
 *     memset_0
 */

__int64 __fastcall _AllocStringWorker<CTCoAllocPolicy>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a4,
        int a5,
        _QWORD *a6)
{
  unsigned __int64 v6; // rdi
  unsigned int v9; // ebx
  const WCHAR *v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  __int64 v13; // r10
  signed __int64 v14; // r9
  unsigned __int64 v15; // r8
  _WORD *v16; // r11
  __int16 v17; // ax
  _WORD *v18; // rcx
  _WORD *v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  _WORD *v23; // rax
  unsigned __int64 v24; // r8

  v6 = (unsigned __int64)&a4->Name.Length + 1;
  *a6 = 0LL;
  if ( (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)((char *)&a4->Name.Length + 1) >= a4 && (*a6 = 0LL, is_mul_ok(v6, 2uLL)) )
  {
    v23 = CoTaskMemAlloc(2 * v6);
    *a6 = v23;
    v18 = v23;
    if ( v23 )
    {
      if ( v6 > 0x7FFFFFFF )
      {
        *v23 = 0;
        return 0;
      }
      else if ( (unsigned __int64)a4 >= 0x7FFFFFFF )
      {
        v9 = 0;
        if ( v6 )
        {
          *v23 = 0;
        }
      }
      else
      {
        v10 = &pszDefault;
        if ( a3 )
        {
          v10 = a3;
        }
        v11 = (unsigned __int64)a4 & -(__int64)(a3 != 0LL);
        v9 = 0;
        if ( v6 )
        {
          v12 = v11 - v6;
          v13 = 0LL;
          v14 = (char *)v10 - (char *)v23;
          v15 = v6;
          v16 = v23;
          do
          {
            if ( !(v12 + v6) )
            {
              break;
            }
            v17 = *(_WORD *)((char *)v18 + v14);
            if ( !v17 )
            {
              break;
            }
            *v18 = v17;
            ++v13;
            ++v18;
            --v6;
          }
          while ( v6 );
          v19 = v18 - 1;
          if ( v6 )
          {
            v19 = v18;
          }
          *v19 = 0;
          v20 = v13 - 1;
          if ( v6 )
          {
            v20 = v13;
          }
          v21 = v15 - v20;
          if ( v6 )
          {
            if ( v21 > 1 )
            {
              v24 = 2 * v21;
              if ( v24 > 2 )
              {
                memset_0(&v16[v20 + 1], 0, v24 - 2);
              }
            }
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v9;
}
