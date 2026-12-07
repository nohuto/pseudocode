/*
 * XREFs of ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsGameManager::IsGameFromAppId(__int64 **this, WCHAR *a2, struct GameConfigInfo *a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // r9d
  int v9; // eax
  unsigned int v10; // ebx
  __int64 *v12; // rcx
  int v13; // eax
  struct _GUID v14; // xmm0
  __int64 v15; // rax
  int updated; // eax
  bool v17; // [rsp+30h] [rbp-19h] BYREF
  bool v18; // [rsp+31h] [rbp-18h] BYREF
  bool v19; // [rsp+32h] [rbp-17h] BYREF
  bool v20; // [rsp+33h] [rbp-16h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-15h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-11h] BYREF
  struct _GUID v23; // [rsp+40h] [rbp-9h] BYREF
  WCHAR *v24; // [rsp+50h] [rbp+7h] BYREF
  struct _GUID v25; // [rsp+60h] [rbp+17h] BYREF
  struct _GUID v26; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *(_WORD *)a3 = 0;
  v22 = 0;
  v24 = a2;
  v17 = 0;
  v26 = (struct _GUID)xmmword_1807FD740;
  v20 = 0;
  if ( (int)IsGameManager::CheckStateRepositoryForIsGameFromAppId((IsGameManager *)this, a2, &v17, &v26, &v22) >= 0
    && v17 )
  {
    *(_BYTE *)a3 = v17;
LABEL_3:
    v8 = v22;
    goto LABEL_4;
  }
  v6 = this[2];
  v21 = 0;
  v22 = 0;
  v25 = (struct _GUID)xmmword_1807FD740;
  v18 = 0;
  v26 = (struct _GUID)xmmword_1807FD740;
  v7 = *v6;
  v19 = 0;
  if ( (*(int (__fastcall **)(__int64 *, WCHAR *, struct _GUID *))(v7 + 40))(v6, a2, &v25) < 0 )
  {
    goto LABEL_3;
  }
  v23 = v25;
  if ( (int)IsGameManager::IsEnabledInGameConfigStore((IsGameManager *)this, &v23, &v18, &v19, &v21) < 0 )
  {
    goto LABEL_3;
  }
  if ( !v21 )
  {
    v12 = this[2];
    v21 = 1;
    v23 = v25;
    v13 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *, _QWORD, unsigned int *, int))(*v12 + 72))(
            v12,
            &v23,
            0LL,
            &v21,
            4);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1212LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  v14 = v25;
  v8 = v21;
  *(_BYTE *)a3 = v18;
  *((_BYTE *)a3 + 4) = v19;
  v26 = v14;
  v22 = v8;
LABEL_4:
  if ( v8 != *((_DWORD *)this + 11) )
  {
    v25 = (struct _GUID)xmmword_1807FD740;
    v23 = v26;
    if ( (int)IsGameManager::CheckKGLForIsGameFromAppId((RTL_SRWLOCK *)this, a2, &v23, v8, &v20, &v25) >= 0 )
    {
      *(_BYTE *)a3 = v20;
      v15 = *(_QWORD *)&v25.Data1;
      if ( !*(_QWORD *)&v25.Data1 )
      {
        v15 = *(_QWORD *)v25.Data4;
      }
      if ( v15 )
      {
        v26 = v25;
      }
    }
  }
  if ( *(_BYTE *)a3 )
  {
    v23 = v26;
    IsGameManager::GetAutoGameModeFromGameConfigStore((IsGameManager *)this, &v23, a3);
    v23 = v26;
    updated = IsGameManager::UpdateGameLastRunTime((IsGameManager *)this, &v23);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        427LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
    }
  }
  v9 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)a3 + 4, (const WCHAR **)&v24);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      430LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v9);
  }
  return v10;
}
