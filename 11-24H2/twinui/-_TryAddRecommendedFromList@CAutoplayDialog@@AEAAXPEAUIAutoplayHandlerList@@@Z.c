/*
 * XREFs of ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801729F0
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1800A4344 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180171BB8 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x18017262C (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x18016A170 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x18017285C (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoplayDialog::_TryAddRecommendedFromList(CAutoplayDialog *this, struct IAutoplayHandlerList *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  int (__fastcall *v6)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **); // rbx
  int v7; // eax
  unsigned int v8; // [rsp+50h] [rbp+20h] BYREF
  struct IAutoplayHandler *ppv; // [rsp+58h] [rbp+28h] BYREF

  v2 = *(_QWORD *)a2;
  v8 = -1;
  v4 = *((_QWORD *)this + 3);
  ppv = 0LL;
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, __int64, unsigned int *))(v2 + 40))(a2, v4, &v8) < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, (LPVOID *)&ppv) >= 0
      && (*(int (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 3)) >= 0 )
    {
      v7 = *((_QWORD *)this + 51)
         ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv)
         : (*(unsigned __int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
             ppv,
             *((_QWORD *)this + 2));
      if ( v7 >= 0 && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, ppv) >= 0 )
        goto LABEL_12;
    }
  }
  else
  {
    v6 = *(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **))(*(_QWORD *)a2 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( v6(a2, v8, &ppv) >= 0 && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, ppv) >= 0 )
    {
      (*(void (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v8);
LABEL_12:
      *((_DWORD *)this + 107) = 1;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
}
