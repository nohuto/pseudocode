/*
 * XREFs of ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180231B10
 * Callers:
 *     ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z @ 0x180231EA0 (-SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18022F220 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x180235418 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::RemoveFromPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct EXTENSION_STATE *a3)
{
  struct EXTENSION_STATE *v3; // rbx
  int ExtensionState; // r8d
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _BYTE v17[520]; // [rsp+30h] [rbp-238h] BYREF
  int v18; // [rsp+238h] [rbp-30h]
  int v19; // [rsp+23Ch] [rbp-2Ch]

  v3 = a3;
  if ( a3 )
  {
    memset_0(a3, 0, 0x20CuLL);
    *((_DWORD *)v3 + 131) = -1;
  }
  memset_0(v17, 0, 0x210uLL);
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v17);
  if ( ExtensionState >= 0 )
  {
    if ( (v18 & 1) == 0
      || (v19 = -1,
          v18 &= ~1u,
          ExtensionState = CExtensionStateManager::_SaveExtensionState(this, (const struct EXTENSION_STATE *)v17),
          ExtensionState >= 0) )
    {
      if ( v3 )
      {
        v7 = 4LL;
        v8 = v17;
        do
        {
          v9 = v8[1];
          *(_OWORD *)v3 = *v8;
          v10 = v8[2];
          *((_OWORD *)v3 + 1) = v9;
          v11 = v8[3];
          *((_OWORD *)v3 + 2) = v10;
          v12 = v8[4];
          *((_OWORD *)v3 + 3) = v11;
          v13 = v8[5];
          *((_OWORD *)v3 + 4) = v12;
          v14 = v8[6];
          *((_OWORD *)v3 + 5) = v13;
          v15 = v8[7];
          v8 += 8;
          *((_OWORD *)v3 + 6) = v14;
          v3 = (struct EXTENSION_STATE *)((char *)v3 + 128);
          *((_OWORD *)v3 - 1) = v15;
          --v7;
        }
        while ( v7 );
        *(_OWORD *)v3 = *v8;
      }
    }
  }
  return (unsigned int)ExtensionState;
}
