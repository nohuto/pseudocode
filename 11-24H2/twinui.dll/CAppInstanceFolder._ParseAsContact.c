/*
 * XREFs of ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceFolder::_ParseAsContact(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  int v8; // ebx
  HRESULT (__cdecl *GetObjectParam)(IBindCtx *, LPOLESTR, IUnknown **); // rbx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, struct IPropertyStore **); // rdi
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  struct IPropertyStore *v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, struct IPropertyStore **); // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v8 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    GetObjectParam = a3->lpVtbl->GetObjectParam;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
    v8 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, _QWORD))GetObjectParam)(
           a3,
           L"ParseAsContact",
           &v15);
    if ( v8 >= 0 )
    {
      v14 = 0LL;
      v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
      v11 = **v15;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      v8 = v11(v10, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v14);
      if ( v8 >= 0 )
      {
        v8 = SHCopyPropertyStore((struct IPropertyStore *)ppv, v14);
        if ( v8 >= 0 )
        {
          v8 = CAppInstanceFolder::_AddContactProperties((const ITEMIDLIST **)this, (struct IPropertyStore *)ppv, a2);
          if ( v8 >= 0 )
          {
            v16 = 0x200000001LL;
            v8 = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(
                   &v16,
                   (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                   (__int64 *)a4,
                   *((_QWORD *)this + 7));
            if ( v8 >= 0 )
            {
              ScheduleThumbnailDownload(
                a3,
                (struct IShellFolder *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)),
                (const ITEMIDLIST *)*a4,
                (struct IPropertyStore *)ppv);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
