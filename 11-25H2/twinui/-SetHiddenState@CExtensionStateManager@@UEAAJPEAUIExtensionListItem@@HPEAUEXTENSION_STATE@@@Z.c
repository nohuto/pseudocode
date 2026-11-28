/*
 * XREFs of ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z @ 0x1803827C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18001C140 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180382600 (-RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x180382D18 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::SetHiddenState(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        int a3,
        struct EXTENSION_STATE *a4)
{
  struct EXTENSION_STATE *v4; // rbx
  __int64 result; // rax
  char v9; // cl
  unsigned int v10; // ecx
  __int64 v11; // rdx
  _OWORD *v12; // rcx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  _BYTE v20[520]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v21; // [rsp+238h] [rbp+138h]

  v4 = a4;
  if ( a4 )
  {
    memset_0(a4, 0, 0x20CuLL);
    *((_DWORD *)v4 + 131) = -1;
  }
  memset_0(v20, 0, 0x210uLL);
  result = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v20);
  if ( (int)result >= 0 )
  {
    v9 = v21;
    if ( a3 )
    {
      if ( (v21 & 2) != 0 )
      {
LABEL_10:
        if ( (int)result < 0 )
          return result;
        if ( a3 )
        {
          if ( (v9 & 1) != 0 )
          {
            result = CExtensionStateManager::RemoveFromPinnedList(this, a2, (struct EXTENSION_STATE *)v20);
            if ( (int)result < 0 )
              return result;
          }
        }
        goto LABEL_14;
      }
      v10 = v21 | 2;
    }
    else
    {
      if ( (v21 & 2) == 0 )
      {
LABEL_14:
        if ( v4 )
        {
          v11 = 4LL;
          v12 = v20;
          do
          {
            v13 = v12[1];
            *(_OWORD *)v4 = *v12;
            v14 = v12[2];
            *((_OWORD *)v4 + 1) = v13;
            v15 = v12[3];
            *((_OWORD *)v4 + 2) = v14;
            v16 = v12[4];
            *((_OWORD *)v4 + 3) = v15;
            v17 = v12[5];
            *((_OWORD *)v4 + 4) = v16;
            v18 = v12[6];
            *((_OWORD *)v4 + 5) = v17;
            v19 = v12[7];
            v12 += 8;
            *((_OWORD *)v4 + 6) = v18;
            v4 = (struct EXTENSION_STATE *)((char *)v4 + 128);
            *((_OWORD *)v4 - 1) = v19;
            --v11;
          }
          while ( v11 );
          *(_OWORD *)v4 = *v12;
        }
        return result;
      }
      v10 = v21 & 0xFFFFFFFD;
    }
    v21 = v10;
    result = CExtensionStateManager::_SaveExtensionState(this, (const struct EXTENSION_STATE *)v20);
    v9 = v21;
    goto LABEL_10;
  }
  return result;
}
