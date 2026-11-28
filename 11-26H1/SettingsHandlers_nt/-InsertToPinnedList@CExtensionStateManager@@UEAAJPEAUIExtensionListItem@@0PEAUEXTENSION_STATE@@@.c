/*
 * XREFs of ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180230870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800633C0 (--1-$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z @ 0x18022BBBC (--$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTP.c)
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18022F220 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1802334C8 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x180234AD4 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K@Z @ 0x180234CA0 (-_MakeRoomAt@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_STATE@.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x180235418 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::InsertToPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct IExtensionListItem *a3,
        struct EXTENSION_STATE *a4)
{
  struct EXTENSION_STATE *v4; // rdi
  int ExtensionState; // ebx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v12; // rdx
  char *v13; // rax
  int v14; // ecx
  int v15; // r8d
  unsigned __int64 v16; // r14
  __int64 v17; // rsi
  int v18; // eax
  __int64 v19; // rcx
  _OWORD *v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v31; // [rsp+30h] [rbp-D0h]
  __int64 v32; // [rsp+38h] [rbp-C8h]
  __int64 v33; // [rsp+40h] [rbp-C0h]
  _OWORD v34[32]; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+258h] [rbp+158h]
  int v36; // [rsp+25Ch] [rbp+15Ch]

  v4 = a4;
  if ( a4 )
  {
    memset_0(a4, 0, 0x20CuLL);
    *((_DWORD *)v4 + 131) = -1;
  }
  memset_0(v34, 0, 0x210uLL);
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v34);
  if ( ExtensionState >= 0 )
  {
    if ( (v35 & 2) != 0 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      ExtensionState = CExtensionStateManager::_LoadSortedPinnedList(this);
      if ( ExtensionState >= 0 )
      {
        v35 |= 1u;
        if ( a3 )
        {
          string = 0LL;
          ExtensionState = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
          if ( ExtensionState >= 0 )
          {
            v9 = 0LL;
            ExtensionState = -2147023728;
            v10 = 0LL;
            while ( v9 < v31 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              v12 = (unsigned __int16 *)(v10 + v30);
              v13 = (char *)&StringRawBuffer[v10 / 0xFFFFFFFFFFFFFFFEuLL] - v30;
              do
              {
                v14 = *(unsigned __int16 *)&v13[(_QWORD)v12];
                v15 = *v12 - v14;
                if ( v15 )
                  break;
                ++v12;
              }
              while ( v14 );
              if ( !v15 )
              {
                v36 = v9 + 1;
                ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MakeRoomAt(
                                   &v30,
                                   v9 + 1);
                if ( ExtensionState >= 0 )
                  CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
                    &v30,
                    v9 + 1,
                    v34);
                break;
              }
              ++v9;
              v10 += 528LL;
            }
          }
          Windows::Internal::String::~String(&string);
        }
        else
        {
          v36 = 0;
          ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MakeRoomAt(
                             &v30,
                             0LL);
          if ( ExtensionState >= 0 )
            CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
              &v30,
              0LL,
              v34);
        }
        if ( ExtensionState >= 0 )
        {
          if ( *((_QWORD *)this + 2) )
          {
            ExtensionState = 0;
            v16 = 0LL;
            v17 = 0LL;
            do
            {
              if ( v16 >= v31 )
                break;
              *(_DWORD *)(v17 + v30 + 520) |= 1u;
              *(_DWORD *)(v17 + v30 + 524) = v16;
              v18 = CExtensionStateManager::_SaveExtensionState(this, (const struct EXTENSION_STATE *)(v17 + v30));
              ++v16;
              v17 += 528LL;
              ExtensionState = v18;
            }
            while ( v18 >= 0 );
          }
          else
          {
            ExtensionState = -2147418113;
          }
        }
      }
      CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&v30);
      if ( ExtensionState >= 0 && v4 )
      {
        v19 = 4LL;
        v20 = v34;
        do
        {
          v21 = v20[1];
          *(_OWORD *)v4 = *v20;
          v22 = v20[2];
          *((_OWORD *)v4 + 1) = v21;
          v23 = v20[3];
          *((_OWORD *)v4 + 2) = v22;
          v24 = v20[4];
          *((_OWORD *)v4 + 3) = v23;
          v25 = v20[5];
          *((_OWORD *)v4 + 4) = v24;
          v26 = v20[6];
          *((_OWORD *)v4 + 5) = v25;
          v27 = v20[7];
          v20 += 8;
          *((_OWORD *)v4 + 6) = v26;
          v4 = (struct EXTENSION_STATE *)((char *)v4 + 128);
          *((_OWORD *)v4 - 1) = v27;
          --v19;
        }
        while ( v19 );
        *(_OWORD *)v4 = *v20;
      }
    }
  }
  return (unsigned int)ExtensionState;
}
