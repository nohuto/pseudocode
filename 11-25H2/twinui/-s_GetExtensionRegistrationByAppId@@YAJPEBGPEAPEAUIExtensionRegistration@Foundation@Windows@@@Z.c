/*
 * XREFs of ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x1802D8F14
 * Callers:
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x1802D8CE0 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1800C7F5C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z @ 0x1802D8E80 (-s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1803814F0 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall s_GetExtensionRegistrationByAppId(
        PCWSTR pszItem,
        struct Windows::Foundation::IExtensionRegistration **a2)
{
  const struct _tagpropertykey *v4; // rdx
  unsigned __int16 *v5; // rdx
  int Instance; // esi
  void *v7; // rdi
  unsigned int i; // r14d
  int (__fastcall *v9)(void *, _QWORD, GUID *, struct IExtensionListItem **); // rbx
  int AppIdForExtensionListItem; // eax
  void *v11; // rbx
  unsigned __int16 *v12; // rax
  int v13; // r8d
  int v14; // ecx
  unsigned __int16 *v16; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+48h] BYREF
  struct IExtensionListItem *v19; // [rsp+90h] [rbp+50h] BYREF
  void *v20; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  CoTaskMemFree(0LL);
  s_GetAppStringProperty(pszItem, v4, &v16);
  v20 = 0LL;
  if ( v16 && *v16 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    v5 = v16;
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    v5 = 0LL;
  }
  Instance = CExtensionList::CreateInstance(
               L"Windows.Search",
               v5,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               (CExtensionList **)&v20);
  if ( Instance >= 0 )
  {
    v7 = v20;
    v18 = 0;
    Instance = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v18);
    if ( Instance >= 0 )
    {
      Instance = -2147467259;
      for ( i = 0; i < v18; ++i )
      {
        v19 = 0LL;
        v9 = *(int (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v7 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        if ( v9(v7, i, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v19) >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          AppIdForExtensionListItem = GetAppIdForExtensionListItem(v19, (unsigned __int16 **)&pv);
          v11 = pv;
          if ( AppIdForExtensionListItem >= 0 )
          {
            v12 = (unsigned __int16 *)pv;
            do
            {
              v13 = *(unsigned __int16 *)((char *)v12 + (char *)pszItem - (_BYTE *)pv);
              v14 = *v12 - v13;
              if ( v14 )
                break;
              ++v12;
            }
            while ( v13 );
            if ( !v14 )
            {
              Instance = (*(__int64 (__fastcall **)(struct IExtensionListItem *, struct Windows::Foundation::IExtensionRegistration **))(*(_QWORD *)v19 + 24LL))(
                           v19,
                           a2);
              CoTaskMemFree(v11);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
              break;
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  CoTaskMemFree(v16);
  return (unsigned int)Instance;
}
