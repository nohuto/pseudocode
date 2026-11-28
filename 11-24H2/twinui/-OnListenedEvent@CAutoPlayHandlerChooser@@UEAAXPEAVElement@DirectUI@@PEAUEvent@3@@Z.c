/*
 * XREFs of ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18016ACE0
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800A46D0 (SHFormatResMessageArgAlloc.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1800A6174 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18013617C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x18016B228 (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoPlayHandlerChooser::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct AutoPlayTile **a3)
{
  struct DirectUI::IClassInfo *v5; // rbx
  struct AutoPlayTile *v6; // rbx
  bool v7; // zf
  DirectUI::Element *v8; // rcx
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  unsigned int v25; // edx
  DirectUI::Element *v26; // rcx
  __int64 (__fastcall *v27)(char *); // [rsp+40h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v27 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v27)
    || (v27 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a3 + 1, &v27)) )
  {
    v5 = AutoPlayTile::s_pClassInfo;
    if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct AutoPlayTile *))(*(_QWORD *)*a3 + 280LL))(*a3) == v5 )
    {
      v6 = *a3;
      v7 = *((_DWORD *)*a3 + 98) == 0;
      *((_DWORD *)*a3 + 99) = 1;
      if ( v7 )
      {
        CAutoPlayHandlerChooser::SelectTile((CAutoPlayHandlerChooser *)this, v6);
      }
      else
      {
        LODWORD(v27) = 0;
        v8 = this[26];
        if ( !v8
          || (*(int (__fastcall **)(DirectUI::Element *, __int64 (__fastcall **)(char *)))(*(_QWORD *)v8 + 360LL))(
               v8,
               &v27) >= 0 )
        {
          DirectUI::Element::SetEnabled(v6, 0);
          v9 = this[29];
          v10 = StrToID(L"DetailText");
          Descendent = DirectUI::Element::FindDescendent(v9, v10);
          pv = 0LL;
          v12 = Descendent;
          if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9981LL, (__int64)&pv) >= 0 )
          {
            DirectUI::Element::SetContentString(v12, (const unsigned __int16 *)pv);
            v13 = this[29];
            v14 = StrToID(L"eRecommendedGroupTitle");
            v15 = DirectUI::Element::FindDescendent(v13, v14);
            if ( v15 )
            {
              DirectUI::Element::SetLayoutPos(v15, -3);
              v16 = this[29];
              v17 = StrToID(L"eOtherGroupTitle");
              v18 = DirectUI::Element::FindDescendent(v16, v17);
              if ( v18 )
              {
                DirectUI::Element::SetLayoutPos(v18, -3);
                v19 = this[29];
                v20 = StrToID(L"eOtherGroupItems");
                v21 = DirectUI::Element::FindDescendent(v19, v20);
                if ( v21 )
                {
                  DirectUI::Element::SetLayoutPos(v21, -3);
                  v22 = this[29];
                  v23 = StrToID(L"eGeneralGroupItems");
                  v24 = DirectUI::Element::FindDescendent(v22, v23);
                  if ( v24 )
                  {
                    DirectUI::Element::SetLayoutPos(v24, -3);
                    *((_DWORD *)this + 81) = 0;
                    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)this, v25);
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
          v26 = this[26];
          if ( v26 )
            (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v26 + 368LL))(v26, (unsigned int)v27);
        }
      }
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
