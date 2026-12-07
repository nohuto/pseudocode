/*
 * XREFs of ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandlerGroup(__int64 a1, __int64 *a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  __int64 v7; // rdi
  int v9; // esi
  __int64 v10; // rbx
  unsigned __int16 v11; // ax
  __int64 Descendent; // r12
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rbp
  int v17; // eax
  int v18; // edi
  int v19; // r15d
  __int64 v20; // rax
  int (__fastcall *v21)(__int64 *, _QWORD, struct IAutoplayHandler **); // rbx
  struct IAutoplayHandler *v22; // rcx
  struct IAutoplayHandler *v24[9]; // [rsp+20h] [rbp-48h] BYREF
  int v25; // [rsp+78h] [rbp+10h] BYREF
  int v26; // [rsp+88h] [rbp+20h]

  v26 = a4;
  v4 = *a2;
  v25 = 0;
  v7 = a4;
  v9 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 24))(a2, &v25);
  if ( v9 >= 0 && v25 > 0 )
  {
    v10 = *(_QWORD *)(a1 + 232);
    v11 = StrToID((__int64)off_1804037B0[v7]);
    Descendent = DirectUI::Element::FindDescendent(v10, v11);
    v13 = *(_QWORD *)(a1 + 232);
    v14 = StrToID((__int64)off_1803D0128[v7]);
    v15 = DirectUI::Element::FindDescendent(v13, v14);
    v16 = v15;
    if ( Descendent )
    {
      if ( v15 )
      {
        if ( !a3
          || (v9 = DirectUI::Element::SetContentString(Descendent, a3), v9 >= 0)
          && (v17 = DirectUI::Element::SetLayoutPos(Descendent, 1LL), *(_DWORD *)(a1 + 324) = 1, v9 = v17, v17 >= 0) )
        {
          v9 = DirectUI::Element::SetLayoutPos(v16, 1LL);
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
                v21 = *(int (__fastcall **)(__int64 *, _QWORD, struct IAutoplayHandler **))(v20 + 32);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
                if ( v21(a2, (unsigned int)v18, v24) >= 0 )
                {
                  CAutoPlayHandlerChooser::AddHandler((const unsigned __int16 **)a1, v16, v24[0], v19);
                }
                v22 = v24[0];
                if ( v24[0] )
                {
                  v24[0] = 0LL;
                  (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v22 + 16LL))(v22);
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
