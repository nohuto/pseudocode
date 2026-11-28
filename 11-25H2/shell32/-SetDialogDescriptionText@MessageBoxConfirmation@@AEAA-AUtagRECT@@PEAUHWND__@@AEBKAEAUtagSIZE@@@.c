/*
 * XREFs of ?SetDialogDescriptionText@MessageBoxConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@AEBKAEAUtagSIZE@@@Z @ 0x1804B1090
 * Callers:
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1804B0DB4 (-OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180112594 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180179860 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x180406038 (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct tagRECT *__fastcall MessageBoxConfirmation::SetDialogDescriptionText(
        MessageBoxConfirmation *this,
        struct tagRECT *__return_ptr retstr,
        HWND a3,
        const unsigned int *a4,
        struct tagSIZE *a5)
{
  HWND DlgItem; // rdi
  char *v9; // rax
  __int64 v10; // r8
  const unsigned __int16 *v11; // r8
  int cy; // edx
  int v14; // [rsp+20h] [rbp-38h]
  LPCWSTR lpString; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF
  int v17; // [rsp+6Ch] [rbp+14h]

  DlgItem = GetDlgItem(a3, *a4);
  ShowWindow(DlgItem, 5);
  retstr->left = 0;
  retstr->top = 0;
  retstr->right = 0;
  retstr->bottom = 0;
  GetClientRect(DlgItem, retstr);
  lpString = 0LL;
  if ( *((_DWORD *)this + 28) )
  {
    v9 = (char *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString);
    if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                hinst,
                *((_DWORD *)this + 28),
                v10,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                v14,
                v9) >= 0 )
    {
      v16 = retstr->right - retstr->left;
      v17 = 0;
      ConfirmationDlgUtils::GetDrawTextExtent(DlgItem, lpString, v11, (LONG *)&v16);
      cy = v17;
      a5->cy += v17 - retstr->bottom;
      SetWindowPos(DlgItem, 0LL, 0, 0, retstr->right - retstr->left, cy, 0x16u);
      SetWindowTextW(DlgItem, lpString);
    }
  }
  MapWindowPoints(DlgItem, a3, (LPPOINT)retstr, 2u);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString);
  return retstr;
}
