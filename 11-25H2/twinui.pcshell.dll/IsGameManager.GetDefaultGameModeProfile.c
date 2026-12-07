/*
 * XREFs of ?GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsGameManager::GetDefaultGameModeProfile(
        IsGameManager *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        bool *a5,
        bool *a6)
{
  __int64 v6; // rcx
  int GameProfileFromRawData; // ebx
  __int64 v11; // rdx
  DWORD ActiveProcessorCount; // eax
  unsigned int v14; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v15[4]; // [rsp+58h] [rbp-70h] BYREF
  __int128 v16; // [rsp+68h] [rbp-60h]
  __int64 v17; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = *((_QWORD *)this + 2);
  v17 = 0LL;
  *(_OWORD *)v15 = 0LL;
  v14 = 40;
  v16 = 0LL;
  GameProfileFromRawData = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *, unsigned int *))(*(_QWORD *)v6 + 80LL))(
                             v6,
                             3LL,
                             v15,
                             &v14);
  if ( GameProfileFromRawData < 0 )
  {
    v11 = 519LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)GameProfileFromRawData);
    return (unsigned int)GameProfileFromRawData;
  }
  if ( v14 > 0x28 )
  {
    GameProfileFromRawData = -2147418113;
    v11 = 521LL;
    goto LABEL_7;
  }
  ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
  GameProfileFromRawData = AutoGameProfile::GetGameProfileFromRawData(
                             (AutoGameProfile *)LOWORD(v15[0]),
                             v14 - 4,
                             (__int64)&v15[1],
                             (const unsigned __int8 *)ActiveProcessorCount,
                             (int *)a2,
                             a3,
                             (unsigned __int64 *)a4,
                             (unsigned int *)a5,
                             a6);
  if ( GameProfileFromRawData < 0 )
  {
    v11 = 531LL;
    goto LABEL_7;
  }
  return (unsigned int)GameProfileFromRawData;
}
