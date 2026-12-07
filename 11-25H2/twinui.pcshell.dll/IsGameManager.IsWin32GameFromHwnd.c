/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::IsWin32GameFromHwnd(RTL_SRWLOCK *this, HWND a2, struct GameConfigInfo *a3)
{
  int v5; // eax
  unsigned int v6; // r14d
  unsigned int v7; // ebx
  int v8; // r14d
  DWORD v9; // ebx
  __int128 v10; // xmm6
  DWORD v11; // r14d
  _RTL_CRITICAL_SECTION *Ptr; // rcx
  __int64 (__fastcall *v13)(_RTL_CRITICAL_SECTION *, DWORD, struct KnownGameList::IGameEntry **); // rax
  int GameEntryFromPID; // eax
  IsGameManager *v15; // rcx
  HSTRING v16; // rcx
  PCWSTR StringRawBuffer; // rax
  int v19; // eax
  PVOID v20; // r10
  __int64 (__fastcall *v21)(PVOID, struct _GUID *, _QWORD, HSTRING *, int); // rax
  int v22; // eax
  int StringFromGameConfigStore; // eax
  __int64 *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  int updated; // eax
  __int64 v29; // rax
  int v30; // eax
  int v31; // eax
  bool v32; // [rsp+48h] [rbp-39h] BYREF
  HSTRING string; // [rsp+50h] [rbp-31h] BYREF
  DWORD dwProcessId[4]; // [rsp+58h] [rbp-29h] BYREF
  struct _GUID v35; // [rsp+68h] [rbp-19h] BYREF
  struct _GUID v36; // [rsp+78h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  dwProcessId[0] = 0;
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  GetWindowThreadProcessId(a2, dwProcessId);
  string = 0LL;
  *((_BYTE *)a3 + 2) = 0;
  v5 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD, HSTRING *))this->Ptr + 13))(this, dwProcessId[0], &string);
  v6 = v5;
  v7 = -2147024891;
  if ( v5 == -2147024891 )
  {
    goto LABEL_31;
  }
  v7 = -2147024809;
  if ( v5 == -2147024809 )
  {
    goto LABEL_31;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2060LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v5);
    v7 = v6;
LABEL_31:
    Windows::Internal::String::~String(&string);
    return v7;
  }
  v8 = 0;
  if ( !*((_BYTE *)a3 + 2) )
  {
    do
    {
      if ( v8 )
      {
        break;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v19 = _o__wcsicmp((__int64)StringRawBuffer, (__int64)g_rgExplorerApps);
      *((_BYTE *)a3 + 2) = v19 == 0;
      v8 = 1;
    }
    while ( v19 );
  }
  if ( string )
  {
    WindowsDeleteString(string);
  }
  if ( *((_BYTE *)a3 + 2) )
  {
    return 0LL;
  }
  v9 = dwProcessId[0];
  v36 = (struct _GUID)xmmword_1807FD740;
  LODWORD(string) = 0;
  *(_BYTE *)a3 = 0;
  *((_BYTE *)a3 + 4) = 0;
  v10 = xmmword_1807FD740;
  Windows::Internal::String::Release((HSTRING *)a3 + 4);
  if ( (*(int (__fastcall **)(PVOID, _QWORD, struct _GUID *))(*(_QWORD *)this[2].Ptr + 32LL))(this[2].Ptr, v9, &v36) < 0
    || (v35 = v36,
        (int)IsGameManager::IsEnabledInGameConfigStore(
               (IsGameManager *)this,
               &v35,
               (bool *)a3,
               (bool *)a3 + 4,
               (unsigned int *)&string) < 0) )
  {
    v36 = (struct _GUID)xmmword_1807FD740;
    v11 = dwProcessId[0];
    AcquireSRWLockShared(this + 4);
    string = 0LL;
    v32 = 0;
    Ptr = (_RTL_CRITICAL_SECTION *)this[3].Ptr;
    if ( Ptr )
    {
      v13 = *(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, DWORD, struct KnownGameList::IGameEntry **))&Ptr->DebugInfo[1].Type;
      if ( v13 == CQueryKnownGameList::GetGameEntryFromPID )
      {
        GameEntryFromPID = CQueryKnownGameList::GetGameEntryFromPID(
                             Ptr,
                             v11,
                             (struct KnownGameList::IGameEntry **)&string);
      }
      else
      {
        GameEntryFromPID = v13(Ptr, v11, (struct KnownGameList::IGameEntry **)&string);
      }
      if ( GameEntryFromPID == -2147023728 || GameEntryFromPID == -2147024894 )
      {
        v16 = string;
        if ( string )
        {
          string = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      else
      {
        if ( GameEntryFromPID >= 0 )
        {
          GameEntryFromPID = IsGameManager::IsGameEnabled(v15, (struct KnownGameList::IGameEntry *)string, &v32);
          if ( GameEntryFromPID >= 0 )
          {
            if ( !_mm_srli_si128((__m128i)xmmword_1807FD740, 8).m128i_u64[0] )
            {
              v35 = (struct _GUID)xmmword_1807FD740;
              updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                          (IsGameManager *)this,
                          (struct KnownGameList::IGameEntry *)string,
                          &v35,
                          0,
                          0,
                          (struct GameConfigInfo *)((char *)a3 + 32),
                          &v36);
              if ( updated < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1182LL,
                  (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                  (const char *)(unsigned int)updated);
              }
              IsGameManager::SendAddGameToConfigStoreTelemetry((IsGameManager *)this, v11);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
            ReleaseSRWLockShared(this + 4);
            *(_BYTE *)a3 = v32;
            v29 = *(_QWORD *)&v36.Data1;
            if ( !*(_QWORD *)&v36.Data1 )
            {
              v29 = *(_QWORD *)v36.Data4;
            }
            if ( v29 )
            {
              v10 = (__int128)v36;
            }
            goto LABEL_47;
          }
          v27 = 1173LL;
        }
        else
        {
          v27 = 1171LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)GameEntryFromPID);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      }
    }
    ReleaseSRWLockShared(this + 4);
    *(_BYTE *)a3 = 0;
    return 0LL;
  }
  if ( !(_DWORD)string )
  {
    LODWORD(string) = 1;
    v20 = this[2].Ptr;
    v21 = *(__int64 (__fastcall **)(PVOID, struct _GUID *, _QWORD, HSTRING *, int))(*(_QWORD *)v20 + 72LL);
    v35 = v36;
    v22 = v21(v20, &v35, 0LL, &string, 4);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1139LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v22);
    }
  }
  v35 = v36;
  StringFromGameConfigStore = IsGameManager::GetStringFromGameConfigStore((__int64)this, &v35, 0xFu, (HSTRING *)a3 + 4);
  if ( StringFromGameConfigStore < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1144LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)StringFromGameConfigStore);
  }
  v10 = (__int128)v36;
  LODWORD(string) = 0;
  v24 = (__int64 *)this[2].Ptr;
  v25 = *v24;
  v35 = v36;
  v26 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *, __int64, HSTRING *, int))(v25 + 72))(
          v24,
          &v35,
          14LL,
          &string,
          4);
  v7 = v26;
  if ( v26 >= 0 )
  {
LABEL_47:
    if ( *(_BYTE *)a3 )
    {
      v35 = (struct _GUID)v10;
      IsGameManager::GetAutoGameModeFromGameConfigStore((IsGameManager *)this, &v35, a3);
      v35 = (struct _GUID)v10;
      v30 = IsGameManager::UpdateGameFullPathInGameConfigStore((IsGameManager *)this, dwProcessId[0], &v35);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          347LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v30);
      }
      v35 = (struct _GUID)v10;
      v31 = IsGameManager::UpdateGameLastRunTime((IsGameManager *)this, &v35);
      if ( v31 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          350LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v31);
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    312LL,
    (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v26);
  return v7;
}
