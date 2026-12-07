/*
 * XREFs of ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z
 *     __security_check_cookie
 *     memset_0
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
  WCHAR *v12; // rcx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  WCHAR v20[260]; // [rsp+30h] [rbp-D0h] BYREF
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
        {
          return result;
        }
        if ( a3 )
        {
          if ( (v9 & 1) != 0 )
          {
            result = CExtensionStateManager::RemoveFromPinnedList(this, a2, (struct EXTENSION_STATE *)v20);
            if ( (int)result < 0 )
            {
              return result;
            }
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
            v13 = *((_OWORD *)v12 + 1);
            *(_OWORD *)v4 = *(_OWORD *)v12;
            v14 = *((_OWORD *)v12 + 2);
            *((_OWORD *)v4 + 1) = v13;
            v15 = *((_OWORD *)v12 + 3);
            *((_OWORD *)v4 + 2) = v14;
            v16 = *((_OWORD *)v12 + 4);
            *((_OWORD *)v4 + 3) = v15;
            v17 = *((_OWORD *)v12 + 5);
            *((_OWORD *)v4 + 4) = v16;
            v18 = *((_OWORD *)v12 + 6);
            *((_OWORD *)v4 + 5) = v17;
            v19 = *((_OWORD *)v12 + 7);
            v12 += 64;
            *((_OWORD *)v4 + 6) = v18;
            v4 = (struct EXTENSION_STATE *)((char *)v4 + 128);
            *((_OWORD *)v4 - 1) = v19;
            --v11;
          }
          while ( v11 );
          *(_OWORD *)v4 = *(_OWORD *)v12;
        }
        return result;
      }
      v10 = v21 & 0xFFFFFFFD;
    }
    v21 = v10;
    result = CExtensionStateManager::_SaveExtensionState(this, v20);
    v9 = v21;
    goto LABEL_10;
  }
  return result;
}
