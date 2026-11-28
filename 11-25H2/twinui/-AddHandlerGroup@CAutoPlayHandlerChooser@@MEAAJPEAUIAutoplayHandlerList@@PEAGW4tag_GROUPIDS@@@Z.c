/*
 * XREFs of ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x1800A4520
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1800A4354 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180171CFC (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x180171DD0 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1800A5DF4 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandlerGroup(
        __int64 a1,
        __int64 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v4; // rax
  __int64 v7; // rdi
  int v9; // esi
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // r12
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbp
  int v17; // eax
  int v18; // edi
  unsigned int v19; // r15d
  __int64 v20; // rax
  int (__fastcall *v21)(__int64 *, _QWORD, __int64 *); // rbx
  __int64 v22; // rcx
  __int64 v24[9]; // [rsp+20h] [rbp-48h] BYREF
  int v25; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v26; // [rsp+88h] [rbp+20h]

  v26 = a4;
  v4 = *a2;
  v25 = 0;
  v7 = (int)a4;
  v9 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 24))(a2, &v25);
  if ( v9 >= 0 && v25 > 0 )
  {
    v10 = *(DirectUI::Element **)(a1 + 232);
    v11 = StrToID(off_1804037E0[v7]);
    Descendent = DirectUI::Element::FindDescendent(v10, v11);
    v13 = *(DirectUI::Element **)(a1 + 232);
    v14 = StrToID(off_1803D0128[v7]);
    v15 = DirectUI::Element::FindDescendent(v13, v14);
    v16 = v15;
    if ( Descendent )
    {
      if ( v15 )
      {
        if ( !a3
          || (v9 = DirectUI::Element::SetContentString(Descendent, a3), v9 >= 0)
          && (v17 = DirectUI::Element::SetLayoutPos(Descendent, 1), *(_DWORD *)(a1 + 324) = 1, v9 = v17, v17 >= 0) )
        {
          v9 = DirectUI::Element::SetLayoutPos(v16, 1);
          if ( v9 >= 0 )
          {
            v18 = 0;
            if ( v25 > 0 )
            {
              v19 = v26;
              do
              {
                v20 = *a2;
                v24[0] = 0LL;
                v21 = *(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v20 + 32);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v24);
                if ( v21(a2, (unsigned int)v18, v24) >= 0 )
                  CAutoPlayHandlerChooser::AddHandler(a1, v16, v24[0], v19);
                v22 = v24[0];
                if ( v24[0] )
                {
                  v24[0] = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                }
                ++v18;
              }
              while ( v18 < v25 );
            }
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
