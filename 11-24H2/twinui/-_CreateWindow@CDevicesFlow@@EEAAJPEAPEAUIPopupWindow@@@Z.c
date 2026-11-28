/*
 * XREFs of ?_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z @ 0x1802F8000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z @ 0x180306A40 (-_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDevicesFlow::_CreateWindow(CDevicesFlow *this, struct IPopupWindow **a2)
{
  int v4; // ebx
  struct IPopupWindow **v5; // rbx
  struct IPopupWindow *v6; // rdi
  struct IPopupWindow *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  v4 = CFlowBase::_CreateWindow(this, &v8);
  if ( v4 >= 0 )
  {
    v5 = (struct IPopupWindow **)((char *)this + 248);
    if ( !*((_QWORD *)this + 31) )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 31);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
      v6 = v8;
      *v5 = v8;
      v4 = 0;
LABEL_5:
      v8 = 0LL;
      *a2 = v6;
      goto LABEL_6;
    }
    v6 = v8;
    v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v8 + 144LL))(v8);
    if ( v4 >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v4;
}
