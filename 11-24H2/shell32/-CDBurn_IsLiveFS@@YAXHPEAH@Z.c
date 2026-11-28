/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18024F950
 * Callers:
 *     SHELL32_CDBurn_IsLiveFS @ 0x1803038B0 (SHELL32_CDBurn_IsLiveFS.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1803F3ADC (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 * Callees:
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18001E840 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800200DC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CDBurn_IsLiveFS(unsigned int a1, int *a2)
{
  wchar_t pszDest[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, pszDest) >= 0 )
    CDBurn_IsLiveFS(pszDest, a2);
}
