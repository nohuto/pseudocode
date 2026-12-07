/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z
 *     ??1AppListTilePinnedEvent@@UEAA@XZ
 *     ??1TileEvent@@UEAA@XZ
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAppListTileElement::OnEvent(CAppListTileElement *this, struct DirectUI::Event *a2)
{
  void **v2; // rbx
  __int128 v5; // xmm0
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 (__fastcall *v13)(char *); // [rsp+20h] [rbp-69h] BYREF
  __int64 v14; // [rsp+28h] [rbp-61h] BYREF
  void **v15; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-51h] BYREF
  void *v17; // [rsp+40h] [rbp-49h]
  __int64 v18; // [rsp+58h] [rbp-31h]
  void **v19; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v20[8]; // [rsp+68h] [rbp-21h] BYREF
  void *v21; // [rsp+70h] [rbp-19h]
  __int64 v22; // [rsp+98h] [rbp+Fh]
  __int64 v23; // [rsp+A0h] [rbp+17h]
  __int128 v24; // [rsp+B0h] [rbp+27h]

  v2 = (void **)((char *)a2 + 8);
  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v13 = (__int64 (__fastcall *)(char *))DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( operator==(v2, &v13) )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v19 = &TileActivatedEvent::`vftable';
      *((_BYTE *)a2 + 16) = 1;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)((char *)this + 384), (struct TileEvent *)&v19);
      v5 = *((_OWORD *)a2 + 2);
      v21 = TileContextMenuEvent::TileContextMenu;
      LOBYTE(v6) = 1;
      v24 = v5;
      DirectUI::Element::FireEvent((__int64)this, (__int64)v20, v6, 0LL);
      TileEvent::~TileEvent((TileEvent *)&v19);
      goto LABEL_24;
    }
  }
  if ( !*((_DWORD *)a2 + 5) )
  {
    if ( *v2 == ExtensionListItemPinnedEvent::EventType )
    {
      CAppListTileElement::SetPinned(this);
      DirectUI::Element::SetKeyFocus((__int64)this);
      v7 = *((_QWORD *)this + 53);
      v18 = 0LL;
      v15 = &AppListTilePinnedEvent::`vftable';
      v17 = AppListTilePinnedEvent::EventType;
      v14 = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
      v14 = v18;
      v18 = v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      LOBYTE(v8) = 1;
      DirectUI::Element::FireEvent((__int64)this, (__int64)v16, v8, 0LL);
      *((_BYTE *)a2 + 16) = 1;
      AppListTilePinnedEvent::~AppListTilePinnedEvent((AppListTilePinnedEvent *)&v15);
      goto LABEL_24;
    }
    if ( *v2 != RearrangeEvent::Rearrange )
    {
      v13 = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( operator==(v2, &v13) )
      {
        CAppListTileElement::_EnsureTooltip(this);
        goto LABEL_24;
      }
      if ( (unsigned int)CAppListTileElement::GetTileStyle((__int64)this) != 6 )
      {
        goto LABEL_24;
      }
      v13 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( !operator==((_QWORD *)a2 + 1, &v13) || !*(_QWORD *)a2 )
      {
        goto LABEL_24;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 168LL))(*(_QWORD *)a2);
      goto LABEL_23;
    }
    if ( *((_DWORD *)a2 + 16) != 5 )
    {
      goto LABEL_24;
    }
    v9 = *((_QWORD *)this + 54);
    if ( !v9 )
    {
      goto LABEL_24;
    }
    LODWORD(v14) = 0;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 56LL))(v9, &v14) < 0 || !(_DWORD)v14 )
    {
      goto LABEL_24;
    }
    if ( (unsigned int)DirectUI::Element::GetIndex((__int64)this) )
    {
      Parent = (struct DirectUI::Element *)DirectUI::Element::GetParent((__int64)this);
      Adjacent = DUI_ElementGetAdjacent(Parent, this, this, 0xCu);
      v13 = 0LL;
      if ( (int)ElementCast<CAppListTileElement>((__int64)Adjacent, &v13) < 0 )
      {
        goto LABEL_23;
      }
      v10 = *((_QWORD *)v13 + 54);
      if ( !v10 )
      {
        goto LABEL_23;
      }
    }
    else
    {
      v10 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 54) + 32LL))(*((_QWORD *)this + 54), v10);
LABEL_23:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_24:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::TouchButton::OnEvent((__int64)this, (__int64)a2);
  }
}
