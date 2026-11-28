/*
 * XREFs of BBPurgeAll @ 0x18030B828
 * Callers:
 *     SHEmptyRecycleBinW @ 0x18030BBB0 (SHEmptyRecycleBinW.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180139AB8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18030B5D4 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     SHPlaySound @ 0x18054E3DC (SHPlaySound.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BBPurgeAll(struct IShellItem *a1, char a2, __int64 a3)
{
  unsigned int v6; // ebx
  HRESULT v7; // edi
  int v8; // esi
  unsigned int v9; // edi
  __int128 v10; // xmm0
  HCURSOR CursorW; // rax
  HCURSOR v12; // rax
  const struct _GUID *v13; // r8
  unsigned int v14; // edx
  HCURSOR v15; // rsi
  void *v17; // [rsp+30h] [rbp-79h] BYREF
  struct IRecycle *v18; // [rsp+38h] [rbp-71h] BYREF
  void *ppv; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v20[5]; // [rsp+50h] [rbp-59h] BYREF
  GUID v21; // [rsp+64h] [rbp-45h]
  unsigned int v22; // [rsp+7Ch] [rbp-2Dh]
  struct IShellItem *v23[8]; // [rsp+80h] [rbp-29h] BYREF
  int v24; // [rsp+C0h] [rbp+17h] BYREF
  int v25; // [rsp+C4h] [rbp+1Bh] BYREF
  __int64 v26; // [rsp+C8h] [rbp+1Fh] BYREF

  v6 = 0;
  ppv = 0LL;
  v7 = SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv);
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    v7 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, struct IRecycle **))(*(_QWORD *)ppv + 160LL))(
           ppv,
           a3,
           &GUID_f08c5080_981e_4a76_a17c_a58116c2dd8d,
           &v18);
    if ( v7 >= 0 )
    {
      v8 = a2 & 1;
      if ( (a2 & 1) == 0 )
      {
        v26 = 0LL;
        v9 = 0;
        if ( (*(int (__fastcall **)(struct IRecycle *, __int64 *))(*(_QWORD *)v18 + 40LL))(v18, &v26) >= 0
          && !HIDWORD(v26) )
        {
          v9 = v26;
        }
        memset_0(v20, 0, 0x68uLL);
        v20[0] = 104;
        v20[3] = 5;
        v23[5] = a1;
        v21 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
        if ( v9 == 1 )
        {
          if ( (int)_GetOneRecycleItem(v18, v23) < 0 )
          {
            v9 = 0;
          }
          else
          {
            v24 = 0;
            if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v23[0]->lpVtbl->GetAttributes)(
                   v23[0],
                   0x400000LL,
                   &v24) < 0
              || (v24 & 0x400000) != 0 )
            {
              v10 = STCONFIRM_PERMANENTDELETE_STREAM;
            }
            else
            {
              v10 = STCONFIRM_PERMANENTDELETE_STORAGE;
            }
            v21 = (GUID)v10;
          }
        }
        else
        {
          v9 &= -(v9 < 0x64);
        }
        v22 = v9;
        v25 = 0;
        LODWORD(v17) = 0;
        v7 = STORAGE_SHConfirmOperation(v20, &v25, &v17);
        if ( v7 >= 0 && (!v25 || (unsigned int)(v25 - 2) <= 1) )
          v8 = 1;
        SafeRelease<IViewSettings>((__int64 *)v23);
      }
      if ( v8 )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v12 = SetCursor(CursorW);
        v14 = 67109136;
        v15 = v12;
        if ( (a2 & 2) != 0 )
        {
          v14 = 67109140;
          if ( !NtCurrentPeb()->SessionId )
          {
            LOBYTE(v13) = a2 & 7;
            if ( (a2 & 7) == 7 )
              v14 = 67110676;
          }
        }
        v17 = 0LL;
        v7 = SHCreateFileOperation((HWND)a1, v14, v13, &v17);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IRecycle *, void *))(*(_QWORD *)v18 + 64LL))(v18, v17);
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v17 + 168LL))(v17);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( (a2 & 4) == 0 )
          SHPlaySound(L"EmptyRecycleBin");
        LOBYTE(v6) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppv + 56LL))(ppv) != 0;
        UpdateRecycleBinIcon(v6);
        SetCursor(v15);
      }
      (*(void (__fastcall **)(struct IRecycle *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
