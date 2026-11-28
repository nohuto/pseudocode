/*
 * XREFs of ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x1800F04B4
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800EFC30 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?Register@OperationTileHost@@SAJXZ @ 0x1801CB220 (-Register@OperationTileHost@@SAJXZ.c)
 *     ?Register@PauseButton@@SAJXZ @ 0x1804A3500 (-Register@PauseButton@@SAJXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1805421B4 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 *     ?Register@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJXZ @ 0x1805AF0A0 (-Register@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIResourceManager::_RegisterElements(CDUIResourceManager *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rdi
  __int64 (*v4)(void); // rax
  int v5; // eax
  unsigned int i; // edi

  v1 = 0;
  v3 = 0LL;
  while ( (unsigned int)v3 < *((_DWORD *)this + 10) )
  {
    v4 = *(__int64 (**)(void))(*((_QWORD *)this + 4) + 8 * v3);
    if ( v4 == PauseButton::Register )
    {
      v5 = PauseButton::Register();
    }
    else if ( v4 == Microsoft::Windows::FileExplorer::Banners::BannerKFM::Register )
    {
      v5 = Microsoft::Windows::FileExplorer::Banners::BannerKFM::Register();
    }
    else if ( v4 == OperationTileHost::Register )
    {
      v5 = OperationTileHost::Register();
    }
    else
    {
      v5 = v4();
    }
    v3 = (unsigned int)(v3 + 1);
    v1 = v5;
    if ( v5 < 0 )
      return v1;
  }
  if ( *((_QWORD *)this + 7) )
  {
    for ( i = 0; i < *((_DWORD *)this + 16); ++i )
    {
      v1 = (*(__int64 (**)(void))(*((_QWORD *)this + 7) + 16LL * i))();
      if ( (v1 & 0x80000000) != 0 )
      {
        CDUIResourceManager::_UnregisterElements(this, i);
        return v1;
      }
    }
  }
  return v1;
}
