/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180049260
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x180048620 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800489A0 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18004903C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     _GetGrpLog @ 0x180049790 (_GetGrpLog.c)
 *     _GetAppropriateLog @ 0x180049854 (_GetAppropriateLog.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x180239227 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1802393C7 (PathCommonPrefixW_0.c)
 *     ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x18051094C (-_ForceReloadSession@@YAXPEBU_GUID@@@Z.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x180510970 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180510E2C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUserAssist::FireEvent(__int64 a1, GUID *a2, __int64 a3, const WCHAR *a4, unsigned int a5)
{
  __int64 AppropriateLog; // rax
  CUADBLog *GrpLog; // rsi
  int v9; // r12d
  __int64 v10; // rbx
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // r14
  LPCWSTR v14; // r13
  __int64 v15; // r14
  DWORD v16; // eax
  unsigned int v17; // edi
  int *v18; // rbx
  int v19; // ebx
  _QWORD *ItemPtr; // rax
  CUserAssist *v22; // rcx
  struct UALOG_INFO *UALogInfo; // rax
  OLECHAR v24; // ax
  OLECHAR *v25; // rcx
  OLECHAR *v26; // rax
  signed __int64 v27; // rdx
  const struct _GUID *v28; // rcx
  PWSTR *v29; // [rsp+20h] [rbp-E0h]
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszFile2; // [rsp+38h] [rbp-C8h]
  PWSTR ppszPath[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h]
  OLECHAR sz[2088]; // [rsp+60h] [rbp-A0h] BYREF

  pszFile2 = a4;
  v30 = a3;
  v33 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v29 = ppszPath;
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Start, a3, 1LL);
  }
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    AppropriateLog = GetAppropriateLog(a2, a4);
    GrpLog = (CUADBLog *)GetGrpLog(AppropriateLog);
    if ( GrpLog )
    {
      v9 = 0;
      v10 = 2084LL;
      v11 = 0;
      while ( v11 < 4 )
      {
        ppszPath[0] = 0LL;
        if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_180743000 + v11, 0x5000u, 0LL, ppszPath) >= 0 )
        {
          v12 = PathCommonPrefixW_0(ppszPath[0], pszFile2, 0LL);
          v13 = v12;
          if ( v12 && v12 == lstrlenW_0(ppszPath[0]) )
          {
            StringFromGUID2((const GUID *const)&unk_180743000 + v11, sz, 2084);
            StringCchCatW(sz, 2084LL, (char *)&pszFile2[v13]);
            v9 = 1;
          }
          CoTaskMemFree(ppszPath[0]);
        }
        ++v11;
        if ( v9 )
        {
          v14 = pszFile2;
          goto LABEL_13;
        }
      }
      v14 = pszFile2;
      v25 = sz;
      v27 = (char *)pszFile2 - (char *)sz;
      do
      {
        if ( v10 == -2147481562 )
          break;
        v24 = *(OLECHAR *)((char *)v25 + v27);
        if ( !v24 )
          break;
        *v25++ = v24;
        --v10;
      }
      while ( v10 );
      v26 = v25 - 1;
      if ( v10 )
        v26 = v25;
      *v26 = 0;
LABEL_13:
      v15 = v33;
      v16 = WaitForSingleObject(*(HANDLE *)(v33 + 24), 0);
      if ( !v16 || v16 == 128 )
      {
        v17 = v30;
        if ( v30 )
        {
          switch ( v30 )
          {
            case 1:
              CUADBLog::IncCount((__int64)GrpLog, sz, 1);
              break;
            case 2:
              v30 = 0;
              CUADBLog::AddUserTime(GrpLog, sz, a5, &v30);
              if ( v30 )
                CUserAssist::_MayAdvanceOtherLogSession(v22, a2);
              break;
            case 3:
              if ( IsEqualGUID(a2, &UAIID_AUTOMATIC) )
              {
                _ForceReloadSession(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
                v28 = (const struct _GUID *)&UAIID_SHORTCUTS;
              }
              else
              {
                v28 = a2;
              }
              _ForceReloadSession(v28);
              break;
            case 4:
              CUADBLog::DeleteEntry2(GrpLog, sz, 1);
              break;
          }
        }
        else
        {
          CUADBLog::IncCount((__int64)GrpLog, sz, 0);
          UALogInfo = _GetUALogInfo(a2);
          if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
          {
            v30 = 0;
            CUADBLog::AddUserTime(GrpLog, sz, 1u, &v30);
          }
        }
        v18 = *(int **)(v15 + 32);
        if ( v18 )
        {
          v19 = *v18;
          while ( --v19 >= 0 )
          {
            ItemPtr = DSA_GetItemPtr(*(HDSA *)(v15 + 32), v19);
            if ( ItemPtr )
            {
              if ( *ItemPtr )
                ((void (__fastcall *)(_QWORD, GUID *, LPCWSTR, _QWORD, PWSTR *))*ItemPtr)(ItemPtr[1], a2, v14, v17, v29);
            }
          }
        }
        ReleaseMutex(*(HANDLE *)(v15 + 24));
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Stop, a3, 1LL);
  return 0LL;
}
