/*
 * XREFs of ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromAppId(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        unsigned int a4,
        bool *a5,
        struct _GUID *a6)
{
  RTL_SRWLOCK *v10; // rbx
  CQueryKnownGameList *Ptr; // rcx
  unsigned int v12; // edi
  __int64 (__fastcall *v13)(CQueryKnownGameList *, const unsigned __int16 *, struct KnownGameList::IGameEntry **); // rax
  int GameEntryFromAppId; // eax
  IsGameManager *v15; // rcx
  unsigned int v16; // esi
  struct KnownGameList::IGameEntry *v17; // rcx
  int IsGameEnabled; // eax
  __int64 v19; // rax
  int updated; // eax
  struct KnownGameList::IGameEntry *v22; // [rsp+40h] [rbp-38h] BYREF
  struct _GUID *v23; // [rsp+48h] [rbp-30h]
  RTL_SRWLOCK *v24; // [rsp+50h] [rbp-28h]
  struct _GUID v25; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v23 = a6;
  v10 = this + 4;
  v24 = this + 4;
  AcquireSRWLockShared(this + 4);
  v22 = 0LL;
  *a5 = 0;
  Ptr = (CQueryKnownGameList *)this[3].Ptr;
  if ( !Ptr )
  {
    v12 = -2147467261;
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    goto LABEL_21;
  }
  v13 = *(__int64 (__fastcall **)(CQueryKnownGameList *, const unsigned __int16 *, struct KnownGameList::IGameEntry **))(*(_QWORD *)Ptr + 56LL);
  if ( v13 == CQueryKnownGameList::GetGameEntryFromAppId )
  {
    GameEntryFromAppId = CQueryKnownGameList::GetGameEntryFromAppId(Ptr, a2, &v22);
  }
  else
  {
    GameEntryFromAppId = v13(Ptr, a2, &v22);
  }
  v16 = GameEntryFromAppId;
  v12 = -2147023728;
  if ( GameEntryFromAppId != -2147023728 )
  {
    if ( GameEntryFromAppId >= 0 )
    {
      IsGameEnabled = IsGameManager::IsGameEnabled(v15, v22, a5);
      v12 = IsGameEnabled;
      if ( IsGameEnabled >= 0 )
      {
        v19 = *(_QWORD *)&a3->Data1;
        if ( !*(_QWORD *)&a3->Data1 )
        {
          v19 = *(_QWORD *)a3->Data4;
        }
        if ( !v19 )
        {
          v25 = *a3;
          updated = IsGameManager::UpdateGameConfigStoreFromKGL((IsGameManager *)this, v22, &v25, a4, 0, 0LL, v23);
          if ( updated < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1250LL,
              (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              (const char *)(unsigned int)updated);
          }
        }
        v12 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1241LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)IsGameEnabled);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1239LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)GameEntryFromAppId);
      v12 = v16;
    }
    goto LABEL_20;
  }
  v17 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_21:
  ReleaseSRWLockShared(v10);
  return v12;
}
