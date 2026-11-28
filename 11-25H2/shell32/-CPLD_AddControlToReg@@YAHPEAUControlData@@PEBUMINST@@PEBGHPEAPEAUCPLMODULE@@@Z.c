/*
 * XREFs of ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x1803A4AA0
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B4B1C (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1801B24FC (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CPLD_AddControlToReg(
        struct ControlData *a1,
        const struct MINST *a2,
        char *a3,
        int a4,
        struct CPLMODULE **a5)
{
  unsigned int v7; // r14d
  struct CPLMODULE *v8; // rax
  struct CPLMODULE *v9; // rbx
  PVOID ItemPtr; // rsi
  char *v11; // rbp
  HANDLE FirstFileW; // rax
  __int64 v13; // rdi
  HLOCAL v14; // rax
  FILETIME *v15; // rbx
  __int64 v16; // r11
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 dwHighDateTime; // r10
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 dwLowDateTime; // r10
  int v23; // edi
  int v24; // eax
  struct _DPA *v25; // rax
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-298h] BYREF

  v7 = 0;
  v8 = _FindOrAddCPLModuleInList(a2, a3, 0, 0LL, 0LL, 0LL);
  v9 = v8;
  if ( v8 )
  {
    *a5 = v8;
    ItemPtr = DSA_GetItemPtr(*((HDSA *)v8 + 70), a4);
    if ( ItemPtr )
    {
      v7 = 1;
      memset_0(&FindFileData, 0, sizeof(FindFileData));
      v11 = (char *)v9 + 32;
      FirstFileW = FindFirstFileW((LPCWSTR)v9 + 16, &FindFileData);
      v13 = -1LL;
      if ( FirstFileW != (HANDLE)-1LL )
      {
        FindClose(FirstFileW);
        v14 = LocalAlloc(0x40u, 0x834uLL);
        v15 = (FILETIME *)v14;
        if ( v14 )
        {
          if ( (int)StringCchCopyW((char *)v14 + 36, 260LL, v11) >= 0 )
          {
            v15->dwHighDateTime = 0;
            v15[1] = FindFileData.ftCreationTime;
            v15[2].dwLowDateTime = FindFileData.nFileSizeHigh;
            v15[2].dwHighDateTime = FindFileData.nFileSizeLow;
            v15[3].dwLowDateTime = *((_DWORD *)ItemPtr + 12);
            v17 = -1LL;
            do
              ++v17;
            while ( *((_WORD *)&v15[4].dwHighDateTime + v17) );
            v18 = (unsigned int)(v17 + 1);
            v15[3].dwHighDateTime = v18;
            StringCchCopyW((char *)&v15[4].dwHighDateTime + 2 * v18, v16, *(char **)ItemPtr);
            dwHighDateTime = v15[3].dwHighDateTime;
            v20 = -1LL;
            do
              ++v20;
            while ( *((_WORD *)&v15[4].dwHighDateTime + dwHighDateTime + v20) );
            v21 = (unsigned int)(dwHighDateTime + 1 + v20);
            v15[4].dwLowDateTime = v21;
            StringCchCopyW((char *)&v15[4].dwHighDateTime + 2 * v21, 512LL, *((char **)ItemPtr + 1));
            dwLowDateTime = v15[4].dwLowDateTime;
            do
              ++v13;
            while ( *((_WORD *)&v15[4].dwHighDateTime + dwLowDateTime + v13) );
            v23 = dwLowDateTime + v13;
            v24 = 2 * v23 + 38;
            v15->dwLowDateTime = v24;
            if ( ((2 * (_BYTE)v23 + 38) & 3) != 0 )
              v15->dwLowDateTime = v24 - ((2 * (_BYTE)v23 + 38) & 3) + 4;
            v25 = (struct _DPA *)*((_QWORD *)a1 + 3);
            if ( v25 || (v25 = DPA_Create(4), (*((_QWORD *)a1 + 3) = v25) != 0LL) )
            {
              DPA_InsertPtr(v25, 0x7FFFFFFF, v15);
              *((_DWORD *)a1 + 9) = 1;
            }
            else
            {
              LocalFree(v15);
            }
          }
        }
      }
    }
  }
  return v7;
}
