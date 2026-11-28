/*
 * XREFs of HIDA_FillFindData @ 0x1801E51B0
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1801727D4 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038937C (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x18038A77C (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18038B94C (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803E954C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180186988 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YAH0@Z@details@wil.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

const ITEMIDLIST *__fastcall HIDA_FillFindData(__int64 a1, __int64 a2, LPCWSTR *a3, _WIN32_FIND_DATAW *a4, int a5)
{
  unsigned int v5; // ebx
  const ITEMIDLIST *result; // rax
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  _WIN32_FIND_DATAW *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  char *FirstFileW; // [rsp+20h] [rbp-288h] BYREF
  _BYTE v24[592]; // [rsp+30h] [rbp-278h] BYREF
  const ITEMIDLIST *v25; // [rsp+280h] [rbp-28h] BYREF

  v5 = 0;
  *a3 = 0LL;
  result = (const ITEMIDLIST *)HIDA_ILClone(a1, a2);
  v25 = result;
  if ( result )
  {
    if ( SHGetNameFromIDList(result, SIGDN_FILESYSPATH, (PWSTR *)a3) >= 0 )
    {
      if ( a4 )
      {
        memset_0(v24, 0, sizeof(v24));
        v9 = 4LL;
        v10 = v24;
        v11 = a4;
        do
        {
          v12 = v10[1];
          *(_OWORD *)&v11->dwFileAttributes = *v10;
          v13 = v10[2];
          *(_OWORD *)&v11->ftLastAccessTime.dwHighDateTime = v12;
          v14 = v10[3];
          *(_OWORD *)&v11->nFileSizeLow = v13;
          v15 = v10[4];
          *(_OWORD *)&v11->cFileName[2] = v14;
          v16 = v10[5];
          *(_OWORD *)&v11->cFileName[10] = v15;
          v17 = v10[6];
          *(_OWORD *)&v11->cFileName[18] = v16;
          v18 = v10[7];
          v10 += 8;
          *(_OWORD *)&v11->cFileName[26] = v17;
          v11 = (_WIN32_FIND_DATAW *)((char *)v11 + 128);
          *(_OWORD *)&v11[-1].cAlternateFileName[6] = v18;
          --v9;
        }
        while ( v9 );
        v19 = v10[1];
        *(_OWORD *)&v11->dwFileAttributes = *v10;
        v20 = v10[2];
        *(_OWORD *)&v11->ftLastAccessTime.dwHighDateTime = v19;
        v21 = v10[3];
        *(_OWORD *)&v11->nFileSizeLow = v20;
        v22 = v10[4];
        *(_OWORD *)&v11->cFileName[2] = v21;
        *(_OWORD *)&v11->cFileName[10] = v22;
        FirstFileW = (char *)FindFirstFileW(*a3, a4);
        if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL && a5 && (a4->dwFileAttributes & 0xA00) != 0 )
          a4->nFileSizeLow = SHGetCompressedFileSizeW(*a3, &a4->nFileSizeHigh);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((void **)&FirstFileW);
      }
      v5 = 1;
    }
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v25,
      0LL);
    return (const ITEMIDLIST *)v5;
  }
  return result;
}
