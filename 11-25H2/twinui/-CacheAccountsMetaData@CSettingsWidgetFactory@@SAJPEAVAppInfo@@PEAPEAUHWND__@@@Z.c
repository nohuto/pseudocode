/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1802E9B58
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1802E69F4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DB8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1802E9A1C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(struct AppInfo *a1, HWND *a2)
{
  signed int Error; // esi
  HWND Ancestor; // rax
  DWORD TickCount; // r12d
  void *v7; // rbx
  HANDLE EventW; // r15
  HWND v9; // rcx
  void *v10; // rdi
  HANDLE CurrentProcess; // rax
  unsigned int v12; // eax
  DWORD v13; // eax
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  HWND v16; // [rsp+48h] [rbp-28h]
  _QWORD Parameter[4]; // [rsp+50h] [rbp-20h] BYREF
  DWORD dwProcessId; // [rsp+B0h] [rbp+40h] BYREF
  void *v19; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v20; // [rsp+C0h] [rbp+50h] BYREF
  HANDLE TargetHandle; // [rsp+C8h] [rbp+58h] BYREF

  Error = 0;
  *a2 = 0LL;
  if ( *((_DWORD *)a1 + 4) == 1 )
  {
    Ancestor = GetAncestor(*((HWND *)a1 + 3), 2u);
    v16 = 0LL;
    lParam = (LPARAM)Ancestor;
    EnumWindows(CheckForWABWindows, (LPARAM)&lParam);
    if ( v16 )
    {
      *a2 = v16;
      return (unsigned int)Error;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      Parameter,
      *((const unsigned __int16 **)a1 + 22),
      0x3A98u);
    v20 = 0LL;
    TickCount = GetTickCount();
    Error = CoreQueryWindowService(
              *((_QWORD *)a1 + 3),
              &IID_IImmersiveAccountsSettings,
              &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
              &v20);
    if ( Error < 0 )
      goto LABEL_25;
    TargetHandle = (HANDLE)-1LL;
    v7 = 0LL;
    v19 = 0LL;
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( EventW )
    {
      CAutoHandle<void *>::~CAutoHandle<void *>(&v19);
      v9 = (HWND)*((_QWORD *)a1 + 3);
      dwProcessId = 0;
      v7 = EventW;
      v19 = EventW;
      GetWindowThreadProcessId(v9, &dwProcessId);
      lParam = (LPARAM)OpenProcess(0x40u, 0, dwProcessId);
      v10 = (void *)lParam;
      if ( lParam )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, EventW, v10, &TargetHandle, 2u, 0, 0) )
        Error = ResultFromKnownLastError();
      CAutoHandle<void *>::~CAutoHandle<void *>((void **)&lParam);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
    {
      dwProcessId = 0;
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *))(*(_QWORD *)v20 + 24LL))(
                v20,
                (unsigned int)TargetHandle,
                &dwProcessId);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      if ( !dwProcessId )
      {
        v12 = GetTickCount() - TickCount;
        if ( Error >= 0 )
        {
          if ( v12 >= 0x3A98 )
          {
LABEL_23:
            Error = -2147023436;
            goto LABEL_24;
          }
          v13 = WaitForSingleObject(v7, 15000 - v12);
          if ( v13 )
          {
            if ( v13 != 128 )
            {
              if ( v13 != 258 )
              {
                if ( v13 == -1 )
                  Error = ResultFromKnownLastError();
                else
                  Error = -2147418113;
                goto LABEL_24;
              }
              goto LABEL_23;
            }
            Error = -2147024161;
          }
        }
      }
    }
LABEL_24:
    CAutoHandle<void *>::~CAutoHandle<void *>(&v19);
LABEL_25:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  return (unsigned int)Error;
}
