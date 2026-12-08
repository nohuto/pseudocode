/*
 * XREFs of ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 * Callers:
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 *     HIDA_FillFindData
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CFilePropSheetPage::ApplyMultipleFileAttributes(CFilePropSheetPage *this)
{
  BOOL v2; // edi
  unsigned int i; // esi
  void **v4; // rax
  LONG v5; // ecx
  HWND v6; // r8
  HWND phwnd; // [rsp+30h] [rbp-20h] BYREF
  LPCVOID dwItem1; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  if ( !(unsigned int)CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
  {
    return v2;
  }
  v10 = 0;
  v2 = 1;
  dwItem1 = 0LL;
  for ( i = 0; ; ++i )
  {
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&dwItem1);
    if ( !(unsigned int)HIDA_FillFindData(
                          *(_QWORD *)(*((_QWORD *)this + 161) + 640LL),
                          i,
                          (LPCWSTR *)v4,
                          (_WIN32_FIND_DATAW *)((char *)this + 64),
                          1) )
    {
      break;
    }
    if ( (unsigned int)CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(this) )
    {
      v2 = 0;
      break;
    }
    if ( *((_DWORD *)this + 324) && (*((_BYTE *)this + 64) & 0x10) != 0 )
    {
      v2 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, (const unsigned __int16 *)dwItem1);
      v5 = 4096;
LABEL_12:
      SHChangeNotify(v5, 5u, dwItem1, 0LL);
      continue;
    }
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this + 6), &phwnd);
    v6 = phwnd;
    if ( !phwnd )
    {
      v6 = (HWND)*((_QWORD *)this + 171);
      phwnd = v6;
    }
    v2 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
           this,
           (unsigned __int16 *)dwItem1,
           (__int64)v6,
           &v10);
    if ( v10 )
    {
      v5 = 0x2000;
      goto LABEL_12;
    }
  }
  CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  if ( v2 )
  {
    CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
    *(_OWORD *)((char *)this + 1304) = *(_OWORD *)((char *)this + 1332);
    *((_QWORD *)this + 165) = *(_QWORD *)((char *)this + 1348);
    *((_DWORD *)this + 332) = *((_DWORD *)this + 339);
  }
  SafeRelease<IViewSettings>((IUnknown *)this + 178);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&dwItem1);
  return v2;
}
