/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ForceReloadSession@@YAXPEBU_GUID@@@Z
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _GetAppropriateLog
 *     _GetGrpLog
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     IsEqualGUID
 *     lstrlenW_0
 *     McGenEventWrite_EtwEventWriteTransfer
 *     PathCommonPrefixW_0
 */

__int64 __fastcall CUserAssist::FireEvent(ULONGLONG a1, struct _GUID *a2, __int64 a3, const WCHAR *a4, unsigned int a5)
{
  GUID *AppropriateLog; // rax
  CUADBLog *GrpLog; // rsi
  int v9; // r12d
  __int64 v10; // rbx
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // r14
  LPCWSTR v14; // r13
  ULONGLONG Ptr; // r14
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
  struct _GUID *v28; // rcx
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszFile2; // [rsp+38h] [rbp-C8h]
  _EVENT_DATA_DESCRIPTOR ppszPath; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR sz[2088]; // [rsp+60h] [rbp-A0h] BYREF

  pszFile2 = a4;
  v29 = a3;
  v32.Ptr = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Start, a3, 1u, &ppszPath);
  }
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoInstrumentation) )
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
        ppszPath.Ptr = 0LL;
        if ( SHGetKnownFolderPath(
               (const KNOWNFOLDERID *const)&qword_180743000[2 * v11],
               0x5000u,
               0LL,
               (PWSTR *)&ppszPath) >= 0 )
        {
          v12 = PathCommonPrefixW_0((LPCWSTR)ppszPath.Ptr, pszFile2, 0LL);
          v13 = v12;
          if ( v12 && v12 == lstrlenW_0((LPCWSTR)ppszPath.Ptr) )
          {
            StringFromGUID2((const GUID *const)&qword_180743000[2 * v11], sz, 2084);
            StringCchCatW(sz, 2084LL, (char *)&pszFile2[v13]);
            v9 = 1;
          }
          CoTaskMemFree((LPVOID)ppszPath.Ptr);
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
        {
          break;
        }
        v24 = *(OLECHAR *)((char *)v25 + v27);
        if ( !v24 )
        {
          break;
        }
        *v25++ = v24;
        --v10;
      }
      while ( v10 );
      v26 = v25 - 1;
      if ( v10 )
      {
        v26 = v25;
      }
      *v26 = 0;
LABEL_13:
      Ptr = v32.Ptr;
      v16 = WaitForSingleObject(*(HANDLE *)(v32.Ptr + 24), 0);
      if ( !v16 || v16 == 128 )
      {
        v17 = v29;
        if ( v29 )
        {
          switch ( v29 )
          {
            case 1:
              CUADBLog::IncCount((__int64)GrpLog, sz, 1);
              break;
            case 2:
              v29 = 0;
              CUADBLog::AddUserTime(GrpLog, sz, a5, &v29);
              if ( v29 )
              {
                CUserAssist::_MayAdvanceOtherLogSession(v22, a2);
              }
              break;
            case 3:
              if ( IsEqualGUID(a2, &UAIID_AUTOMATIC) )
              {
                _ForceReloadSession(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
                v28 = (struct _GUID *)&UAIID_SHORTCUTS;
              }
              else
              {
                v28 = a2;
              }
              _ForceReloadSession(v28);
              break;
            case 4:
              CUADBLog::DeleteEntry2(GrpLog, (char *)sz, 1);
              break;
          }
        }
        else
        {
          CUADBLog::IncCount((__int64)GrpLog, sz, 0);
          UALogInfo = _GetUALogInfo(a2);
          if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
          {
            v29 = 0;
            CUADBLog::AddUserTime(GrpLog, sz, 1u, &v29);
          }
        }
        v18 = *(int **)(Ptr + 32);
        if ( v18 )
        {
          v19 = *v18;
          while ( --v19 >= 0 )
          {
            ItemPtr = DSA_GetItemPtr(*(HDSA *)(Ptr + 32), v19);
            if ( ItemPtr )
            {
              if ( *ItemPtr )
              {
                ((void (__fastcall *)(_QWORD, struct _GUID *, LPCWSTR, _QWORD))*ItemPtr)(ItemPtr[1], a2, v14, v17);
              }
            }
          }
        }
        ReleaseMutex(*(HANDLE *)(Ptr + 24));
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Stop, a3, 1u, &v32);
  }
  return 0LL;
}
