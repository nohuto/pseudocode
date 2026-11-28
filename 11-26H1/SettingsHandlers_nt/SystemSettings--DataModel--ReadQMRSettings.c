/*
 * XREFs of SystemSettings::DataModel::ReadQMRSettings @ 0x180107D0C
 * Callers:
 *     ?EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180107384 (-EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??7?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEBA_NXZ @ 0x180106E90 (--7-$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEBA_NXZ.c)
 *     ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ @ 0x180107F70 (-Release@CAutoFreeLibrary@RAII@@UEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::ReadQMRSettings(bool *a1, bool *a2, _DWORD *a3, _DWORD *a4)
{
  signed int LastError; // eax
  signed int v9; // ebx
  HMODULE v10; // rax
  FARPROC ProcAddress; // rax
  unsigned int (__fastcall *v12)(_QWORD, _QWORD); // rbx
  signed int v13; // eax
  signed int v14; // eax
  __int64 v15; // rdx
  signed int v16; // eax
  signed int v17; // eax
  signed int v18; // eax
  int v20[2]; // [rsp+28h] [rbp-E0h] BYREF
  HMODULE Library; // [rsp+30h] [rbp-D8h]
  _DWORD v22[152]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  memset_0(v22, 0, sizeof(v22));
  Library = LoadLibraryExW(L"reagent.dll", 0LL, 0);
  *(_QWORD *)v20 = &RAII::CAutoFreeLibrary::`vftable';
  if ( (unsigned __int8)RAII::CAutoCleanupBase<HINSTANCE__ *>::operator!((__int64 *)v20) )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_30;
  }
  v10 = (HMODULE)(*(__int64 (__fastcall **)(int *))(*(_QWORD *)v20 + 32LL))(v20);
  ProcAddress = GetProcAddress(v10, "WinReGetSetting");
  v12 = (unsigned int (__fastcall *)(_QWORD, _QWORD))ProcAddress;
  if ( !ProcAddress )
  {
    v13 = GetLastError();
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    v9 = v13;
    goto LABEL_30;
  }
  if ( ((unsigned int (__fastcall *)(__int64, _DWORD *))ProcAddress)(6LL, v22) )
  {
    *a1 = v22[0] == 1;
    if ( v12(1LL, v22) )
    {
      *a2 = v22[0] == 1;
      if ( v12(3LL, v22) )
      {
        *a3 = v22[0];
        if ( v12(2LL, v22) )
        {
          *a4 = v22[0];
          v9 = 0;
          goto LABEL_30;
        }
        v18 = GetLastError();
        v9 = v18;
        if ( v18 > 0 )
          v9 = (unsigned __int16)v18 | 0x80070000;
        if ( v9 < 0 )
        {
          v15 = 123LL;
          goto LABEL_13;
        }
      }
      else
      {
        v17 = GetLastError();
        v9 = v17;
        if ( v17 > 0 )
          v9 = (unsigned __int16)v17 | 0x80070000;
        if ( v9 < 0 )
        {
          v15 = 120LL;
          goto LABEL_13;
        }
      }
    }
    else
    {
      v16 = GetLastError();
      v9 = v16;
      if ( v16 > 0 )
        v9 = (unsigned __int16)v16 | 0x80070000;
      if ( v9 < 0 )
      {
        v15 = 117LL;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v14 = GetLastError();
    v9 = v14;
    if ( v14 > 0 )
      v9 = (unsigned __int16)v14 | 0x80070000;
    if ( v9 < 0 )
    {
      v15 = 114LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)v9);
    }
  }
LABEL_30:
  *(_QWORD *)v20 = &RAII::CAutoFreeLibrary::`vftable';
  RAII::CAutoFreeLibrary::Release((RAII::CAutoFreeLibrary *)v20);
  return (unsigned int)v9;
}
