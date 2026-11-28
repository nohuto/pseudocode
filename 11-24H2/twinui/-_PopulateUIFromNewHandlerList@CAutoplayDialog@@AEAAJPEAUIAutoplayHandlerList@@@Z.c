/*
 * XREFs of ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x180172700
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801713FC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x1800A4510 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800A46D0 (SHFormatResMessageArgAlloc.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016A040 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18016B040 (-RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x18017285C (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromNewHandlerList(
        CAutoplayDialog *this,
        struct IAutoplayHandlerList *a2)
{
  int Instance; // ebx
  int v5; // eax
  struct IAutoplayHandler *ppv; // [rsp+60h] [rbp+30h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp+38h] BYREF

  CAutoPlayHandlerChooser::RemoveAllGroups(this);
  hMem = 0LL;
  Instance = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9905LL, (__int64)&hMem);
  if ( Instance >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   *((_QWORD *)this + 43));
      if ( Instance >= 0 )
      {
        v5 = *((_QWORD *)this + 51)
           ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv)
           : (*(unsigned __int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
               ppv,
               *((_QWORD *)this + 2));
        Instance = v5;
        if ( v5 >= 0 )
          Instance = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                       (__int64)this,
                       (__int64 *)ppv,
                       (const unsigned __int16 *)hMem,
                       1);
      }
    }
    LocalFree(hMem);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( Instance >= 0 )
    {
      Instance = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9906LL, (__int64)&hMem);
      if ( Instance >= 0 )
      {
        Instance = CAutoPlayHandlerChooser::AddHandlerGroup(
                     (__int64)this,
                     (__int64 *)a2,
                     (const unsigned __int16 *)hMem,
                     2u);
        LocalFree(hMem);
      }
    }
  }
  return (unsigned int)Instance;
}
