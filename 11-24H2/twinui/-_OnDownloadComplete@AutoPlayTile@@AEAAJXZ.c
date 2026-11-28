/*
 * XREFs of ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x18016C6C4
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z @ 0x18016ACA0 (-OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x1800A602C (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x18016B228 (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x18016C88C (-_OnDownloadError@AutoPlayTile@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AutoPlayTile::_OnDownloadComplete(struct IAutoplayHandler **this)
{
  int v2; // ebx
  struct IAutoplayHandler *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  struct IAutoplayHandler *v10; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, struct IAutoplayHandler *))(*(_QWORD *)ppv + 24LL))(ppv, this[53]) < 0 )
    {
      v2 = AutoPlayTile::_OnDownloadError((AutoPlayTile *)this, 9919);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, struct IAutoplayHandler *))(*(_QWORD *)ppv + 128LL))(ppv, this[52]);
      if ( v2 >= 0 )
      {
        v3 = (struct IAutoplayHandler *)ppv;
        if ( this[48] != ppv )
        {
          v10 = (struct IAutoplayHandler *)ppv;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
          v10 = this[48];
          this[48] = v3;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
        }
        v2 = AutoPlayTile::_Init((AutoPlayTile *)this, this[48], 0LL);
        if ( v2 >= 0 )
        {
          *((_DWORD *)this + 98) = 0;
          if ( *((_DWORD *)this + 99) )
          {
            CAutoPlayHandlerChooser::SelectTile(this[51], (struct AutoPlayTile *)this);
          }
          else
          {
            *((_DWORD *)this[51] + 38) = 1;
            v4 = StrToID(L"eProgress");
            Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
            if ( Descendent )
              DirectUI::Element::SetLayoutPos(Descendent, -3);
            v6 = StrToID(L"eProvider");
            v7 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
            if ( v7 )
              DirectUI::Element::SetLayoutPos(v7, 1);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
