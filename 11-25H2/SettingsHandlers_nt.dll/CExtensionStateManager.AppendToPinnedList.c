/*
 * XREFs of ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CExtensionStateManager::AppendToPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct EXTENSION_STATE *a3)
{
  struct EXTENSION_STATE *v3; // rbx
  int ExtensionState; // edi
  __int64 v7; // rcx
  WCHAR *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  __int64 v20; // [rsp+38h] [rbp-C8h]
  WCHAR v21[260]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+248h] [rbp+148h]
  int v23; // [rsp+24Ch] [rbp+14Ch]

  v3 = a3;
  if ( a3 )
  {
    memset_0(a3, 0, 0x20CuLL);
    *((_DWORD *)v3 + 131) = -1;
  }
  memset_0(v21, 0, 0x210uLL);
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v21);
  if ( ExtensionState >= 0 )
  {
    if ( (v22 & 2) != 0 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      ExtensionState = CExtensionStateManager::_LoadSortedPinnedList(this, &v17, a2);
      if ( ExtensionState >= 0 )
      {
        v22 |= 1u;
        if ( v18 )
        {
          v23 = *(_DWORD *)(528 * v18 + v17 - 4) + 1;
        }
        else
        {
          v23 = 0;
        }
        ExtensionState = CExtensionStateManager::_SaveExtensionState(this, v21);
      }
      CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&v17);
      if ( ExtensionState >= 0 && v3 )
      {
        v7 = 4LL;
        v8 = v21;
        do
        {
          v9 = *((_OWORD *)v8 + 1);
          *(_OWORD *)v3 = *(_OWORD *)v8;
          v10 = *((_OWORD *)v8 + 2);
          *((_OWORD *)v3 + 1) = v9;
          v11 = *((_OWORD *)v8 + 3);
          *((_OWORD *)v3 + 2) = v10;
          v12 = *((_OWORD *)v8 + 4);
          *((_OWORD *)v3 + 3) = v11;
          v13 = *((_OWORD *)v8 + 5);
          *((_OWORD *)v3 + 4) = v12;
          v14 = *((_OWORD *)v8 + 6);
          *((_OWORD *)v3 + 5) = v13;
          v15 = *((_OWORD *)v8 + 7);
          v8 += 64;
          *((_OWORD *)v3 + 6) = v14;
          v3 = (struct EXTENSION_STATE *)((char *)v3 + 128);
          *((_OWORD *)v3 - 1) = v15;
          --v7;
        }
        while ( v7 );
        *(_OWORD *)v3 = *(_OWORD *)v8;
      }
    }
  }
  return (unsigned int)ExtensionState;
}
