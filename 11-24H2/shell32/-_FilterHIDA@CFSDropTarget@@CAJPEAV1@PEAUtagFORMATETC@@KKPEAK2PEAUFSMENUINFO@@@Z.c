/*
 * XREFs of ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180029710
 * Callers:
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1800294F8 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180029818 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x180029BD8 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x180029DF8 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 */

__int64 __fastcall CFSDropTarget::_FilterHIDA(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  unsigned int DefaultEffect; // ebx
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned int v14; // eax
  unsigned int v15; // [rsp+30h] [rbp-28h]

  DefaultEffect = 0;
  v11 = a4 & *((_DWORD *)this + 34);
  if ( v11 )
  {
    if ( a6 )
    {
      if ( *((_DWORD *)this + 33)
        || (*((_DWORD *)this + 20) & 1) == 0
        || (v14 = CFSDropTarget::_FilesystemAdjustedDefaultEffect(this, a4),
            !CFSDropTarget::_GetDefaultEffect(this, a3, a4 & 3, a4, v14)) )
      {
        if ( (v11 & 3) != 0 )
          v12 = CFSDropTarget::_FilesystemAdjustedDefaultEffect(this, v11);
        else
          v12 = 4;
        DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, v11, a4, v12);
        *a6 = DefaultEffect;
      }
    }
    CFSDropTarget::_AddVerbs(a5, v11, DefaultEffect, 1u, 2u, 3u, v15, a7);
  }
  return 0LL;
}
