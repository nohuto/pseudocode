/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180256A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180136ACC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x1801574D0 (--1TileEvent@@UEAA@XZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802546B8 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x18025606C (--1AppListTilePinnedEvent@@UEAA@XZ.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x180256480 (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x180256FE0 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x180257468 (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x180257560 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x180387C1C (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAppListTileElement::OnEvent(CAppListTileElement *this, struct DirectUI::Event *a2)
{
  void **v2; // rbx
  __int128 v5; // xmm0
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 (__fastcall *v11)(char *); // [rsp+20h] [rbp-69h] BYREF
  __int64 v12; // [rsp+28h] [rbp-61h] BYREF
  void **v13; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-51h] BYREF
  void *v15; // [rsp+40h] [rbp-49h]
  __int64 v16; // [rsp+58h] [rbp-31h]
  void **v17; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-21h] BYREF
  void *v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+98h] [rbp+Fh]
  __int64 v21; // [rsp+A0h] [rbp+17h]
  __int128 v22; // [rsp+B0h] [rbp+27h]

  v2 = (void **)((char *)a2 + 8);
  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( operator==(v2, &v11) )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v17 = &TileActivatedEvent::`vftable';
      *((_BYTE *)a2 + 16) = 1;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)((char *)this + 384), (struct TileEvent *)&v17);
      v5 = *((_OWORD *)a2 + 2);
      v19 = TileContextMenuEvent::TileContextMenu;
      v22 = v5;
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v18, 1, 0);
      TileEvent::~TileEvent((TileEvent *)&v17);
      goto LABEL_24;
    }
  }
  if ( !*((_DWORD *)a2 + 5) )
  {
    if ( *v2 == ExtensionListItemPinnedEvent::EventType )
    {
      CAppListTileElement::SetPinned(this, (bool)a2);
      DirectUI::Element::SetKeyFocus(this);
      v6 = *((_QWORD *)this + 53);
      v16 = 0LL;
      v13 = &AppListTilePinnedEvent::`vftable';
      v15 = AppListTilePinnedEvent::EventType;
      v12 = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
      v12 = v16;
      v16 = v6;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v14, 1, 0);
      *((_BYTE *)a2 + 16) = 1;
      AppListTilePinnedEvent::~AppListTilePinnedEvent((AppListTilePinnedEvent *)&v13);
      goto LABEL_24;
    }
    if ( *v2 != RearrangeEvent::Rearrange )
    {
      v11 = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( operator==(v2, &v11) )
      {
        CAppListTileElement::_EnsureTooltip(this);
        goto LABEL_24;
      }
      if ( (unsigned int)CAppListTileElement::GetTileStyle(this) != 6 )
        goto LABEL_24;
      v11 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( !operator==((_QWORD *)a2 + 1, &v11) || !*(_QWORD *)a2 )
        goto LABEL_24;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 168LL))(*(_QWORD *)a2);
      goto LABEL_23;
    }
    if ( *((_DWORD *)a2 + 16) != 5 )
      goto LABEL_24;
    v7 = *((_QWORD *)this + 54);
    if ( !v7 )
      goto LABEL_24;
    LODWORD(v12) = 0;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v12) < 0 || !(_DWORD)v12 )
      goto LABEL_24;
    if ( DirectUI::Element::GetIndex(this) )
    {
      Parent = DirectUI::Element::GetParent(this);
      Adjacent = DUI_ElementGetAdjacent(Parent, this, this, 12);
      v11 = 0LL;
      if ( (int)ElementCast<CAppListTileElement>((__int64)Adjacent, &v11) < 0 )
        goto LABEL_23;
      v8 = *((_QWORD *)v11 + 54);
      if ( !v8 )
        goto LABEL_23;
    }
    else
    {
      v8 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 54) + 32LL))(*((_QWORD *)this + 54), v8);
LABEL_23:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_24:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
