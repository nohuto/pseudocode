/*
 * XREFs of ?_RegisterElements@CDUIResourceManager@@AEAAJXZ
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 * Callees:
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z
 *     ?Register@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJXZ
 *     ?Register@OperationTileHost@@SAJXZ
 *     ?Register@PauseButton@@SAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      return v1;
    }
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
