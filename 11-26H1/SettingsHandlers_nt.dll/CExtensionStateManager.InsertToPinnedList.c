/*
 * XREFs of ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z
 *     ?_MakeRoomAt@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K@Z
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CExtensionStateManager::InsertToPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct IExtensionListItem *a3,
        struct EXTENSION_STATE *a4)
{
  struct EXTENSION_STATE *v4; // rdi
  int ExtensionState; // ebx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r15
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v13; // rdx
  char *v14; // rax
  int v15; // ecx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r14
  __int64 v18; // rsi
  int v19; // eax
  __int64 v20; // rcx
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v32; // [rsp+30h] [rbp-D0h]
  __int64 v33; // [rsp+38h] [rbp-C8h]
  __int64 v34; // [rsp+40h] [rbp-C0h]
  _OWORD v35[32]; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+258h] [rbp+158h]
  int v37; // [rsp+25Ch] [rbp+15Ch]

  v4 = a4;
  if ( a4 )
  {
    memset_0(a4, 0, 0x20CuLL);
    *((_DWORD *)v4 + 131) = -1;
  }
  memset_0(v35, 0, 0x210uLL);
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v35);
  if ( ExtensionState >= 0 )
  {
    if ( (v36 & 2) != 0 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      ExtensionState = CExtensionStateManager::_LoadSortedPinnedList(this, &v31, a2);
      if ( ExtensionState >= 0 )
      {
        v36 |= 1u;
        if ( a3 )
        {
          string = 0LL;
          ExtensionState = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
          if ( ExtensionState >= 0 )
          {
            v10 = 0LL;
            ExtensionState = -2147023728;
            v11 = 0LL;
            while ( v10 < v32 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              v13 = (unsigned __int16 *)(v11 + v31);
              v14 = (char *)&StringRawBuffer[v11 / 0xFFFFFFFFFFFFFFFEuLL] - v31;
              do
              {
                v15 = *(unsigned __int16 *)&v14[(_QWORD)v13];
                v16 = (unsigned int)*v13 - v15;
                if ( (_DWORD)v16 )
                {
                  break;
                }
                ++v13;
              }
              while ( v15 );
              if ( !(_DWORD)v16 )
              {
                v37 = v10 + 1;
                ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MakeRoomAt(
                                   &v31,
                                   v10 + 1,
                                   v16);
                if ( ExtensionState >= 0 )
                {
                  CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
                    &v31,
                    v10 + 1,
                    v35);
                }
                break;
              }
              ++v10;
              v11 += 528LL;
            }
          }
          Windows::Internal::String::~String(&string);
        }
        else
        {
          v37 = 0;
          ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MakeRoomAt(
                             &v31,
                             0LL,
                             v9);
          if ( ExtensionState >= 0 )
          {
            CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
              &v31,
              0LL,
              v35);
          }
        }
        if ( ExtensionState >= 0 )
        {
          if ( *((_QWORD *)this + 2) )
          {
            ExtensionState = 0;
            v17 = 0LL;
            v18 = 0LL;
            do
            {
              if ( v17 >= v32 )
              {
                break;
              }
              *(_DWORD *)(v18 + v31 + 520) |= 1u;
              *(_DWORD *)(v18 + v31 + 524) = v17;
              v19 = CExtensionStateManager::_SaveExtensionState(this, (const WCHAR *)(v18 + v31));
              ++v17;
              v18 += 528LL;
              ExtensionState = v19;
            }
            while ( v19 >= 0 );
          }
          else
          {
            ExtensionState = -2147418113;
          }
        }
      }
      CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&v31);
      if ( ExtensionState >= 0 && v4 )
      {
        v20 = 4LL;
        v21 = v35;
        do
        {
          v22 = v21[1];
          *(_OWORD *)v4 = *v21;
          v23 = v21[2];
          *((_OWORD *)v4 + 1) = v22;
          v24 = v21[3];
          *((_OWORD *)v4 + 2) = v23;
          v25 = v21[4];
          *((_OWORD *)v4 + 3) = v24;
          v26 = v21[5];
          *((_OWORD *)v4 + 4) = v25;
          v27 = v21[6];
          *((_OWORD *)v4 + 5) = v26;
          v28 = v21[7];
          v21 += 8;
          *((_OWORD *)v4 + 6) = v27;
          v4 = (struct EXTENSION_STATE *)((char *)v4 + 128);
          *((_OWORD *)v4 - 1) = v28;
          --v20;
        }
        while ( v20 );
        *(_OWORD *)v4 = *v21;
      }
    }
  }
  return (unsigned int)ExtensionState;
}
