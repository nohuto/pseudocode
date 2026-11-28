/*
 * XREFs of ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801713FC
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016EF20 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180171F50 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800B7F80 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1800BDD60 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x18016B190 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x18016B450 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x18016B8C8 (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x180172700 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_CheckForNewHandlers(CAutoplayDialog *this, int a2)
{
  int v2; // ebx
  int v5; // eax
  unsigned __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, unsigned __int64, struct IAutoplayHandlerList **); // rbx
  int v9; // eax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, struct IAutoplayHandlerList **); // rbx
  struct IAutoplayHandlerList *v12; // rdx
  unsigned int v13; // r8d
  int v14; // eax
  int v16; // [rsp+60h] [rbp+8h] BYREF
  struct IAutoplayHandlerList *v17; // [rsp+70h] [rbp+18h] BYREF

  v2 = 1;
  if ( !*((_DWORD *)this + 106) )
  {
    v5 = -*((_DWORD *)this + 97);
    v17 = 0LL;
    v6 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(v5 != 0);
    if ( a2 )
    {
      v7 = *((_QWORD *)this + 52);
      v8 = *(__int64 (__fastcall **)(__int64, unsigned __int64, struct IAutoplayHandlerList **))(*(_QWORD *)v7 + 136LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      v9 = v8(v7, v6, &v17);
    }
    else
    {
      v10 = *((_QWORD *)this + 51);
      v11 = *(__int64 (__fastcall **)(__int64, struct IAutoplayHandlerList **))(*(_QWORD *)v10 + 136LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      v9 = v11(v10, &v17);
    }
    v2 = v9;
    if ( v9 >= 0 )
    {
      v16 = 0;
      v2 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
      if ( v2 >= 0 )
      {
        v2 = 1;
        if ( v16 > 0 )
        {
          v12 = v17;
          *((_DWORD *)this + 118) = 1;
          v2 = CAutoplayDialog::_PopulateUIFromNewHandlerList(this, v12);
          if ( v2 >= 0 )
          {
            v13 = *((_DWORD *)this + 88);
            *((_DWORD *)this + 82) = *((_DWORD *)this + 82) & 0xFFFFFFF3 | 4;
            CAutoPlayHandlerChooser::AppendID(this, (const WCHAR *)L"NewOptions", v13);
            CAutoPlayHandlerChooser::ShowTimeout(this, 0, 1);
            CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(this, 1, *((_DWORD *)this + 88), a2);
            v14 = CAutoplayDialog::_TryShowUI(this);
            if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147024713 )
            {
              if ( a2 )
              {
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
                  *((_QWORD *)this + 52),
                  1LL,
                  0LL,
                  v6);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
                  *((_QWORD *)this + 52),
                  1LL,
                  *((_QWORD *)this + 43),
                  v6);
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 51) + 104LL))(
                  *((_QWORD *)this + 51),
                  1LL,
                  0LL);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 51) + 104LL))(
                  *((_QWORD *)this + 51),
                  1LL,
                  *((_QWORD *)this + 43));
              }
            }
            CAutoPlayHandlerChooser::SelectHandler(this, *((const WCHAR **)this + 43));
            CoTaskMemFree(*((LPVOID *)this + 43));
            *((_QWORD *)this + 43) = 0LL;
            v2 = 0;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  }
  return (unsigned int)v2;
}
