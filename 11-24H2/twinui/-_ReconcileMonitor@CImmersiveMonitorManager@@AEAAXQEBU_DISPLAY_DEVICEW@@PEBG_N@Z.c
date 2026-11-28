/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18006E91C
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x18006E684 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180048688 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_EnumCallback @ 0x18004F040 (DPA_EnumCallback.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x18006DAD4 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 *     DPA_InsertPtr @ 0x1800C6970 (DPA_InsertPtr.c)
 *     ??4?$ComPtr@UIImmersiveMonitorInternal@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D0270 (--4-$ComPtr@UIImmersiveMonitorInternal@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1802729A4 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall CImmersiveMonitorManager::_ReconcileMonitor(
        HDPA *this,
        const struct _DISPLAY_DEVICEW *const a2,
        const unsigned __int16 *a3,
        char a4)
{
  const unsigned __int16 *v5; // r12
  char v8; // r13
  WCHAR *DeviceName; // rdi
  int v10; // ebx
  char *v11; // rsi
  char *v12; // rax
  char v13; // r12
  _DWORD *v14; // rdi
  _DWORD *v15; // r14
  unsigned __int64 v16; // rdx
  int *v17; // rax
  int v18; // ecx
  int v19; // edi
  char *v20; // r14
  int v21; // eax
  HDPA v22; // rcx
  _WORD *v23; // rcx
  signed __int64 v24; // r12
  __int16 v25; // ax
  _WORD *v26; // rax
  void *v27; // rax
  __int64 v28; // rbx
  char *v29; // rbx
  int (__fastcall ***v30)(_QWORD, _QWORD, _QWORD); // rax
  int v31; // ecx
  int (__fastcall *v32)(char *, GUID *, __int64 *); // rdi
  __int64 v33; // rdx
  unsigned __int64 v34; // rax
  WCHAR *DeviceKey; // rsi
  __int64 v36; // rcx
  DWORD LastError; // eax
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rax
  void *v40; // rax
  DWORD dmPelsWidth; // eax
  DWORD dmPelsHeight; // edx
  __int64 *v43; // rcx
  __int64 v44; // rax
  __int64 v46; // [rsp+38h] [rbp-C8h] BYREF
  char *v47; // [rsp+40h] [rbp-C0h] BYREF
  void *v48; // [rsp+48h] [rbp-B8h]
  void *v49; // [rsp+50h] [rbp-B0h]
  char *pData; // [rsp+58h] [rbp-A8h] BYREF
  int v51; // [rsp+60h] [rbp-A0h]
  const unsigned __int16 *v52; // [rsp+68h] [rbp-98h]
  void *v53; // [rsp+70h] [rbp-90h]
  void *v54; // [rsp+78h] [rbp-88h]
  tagRECT rc; // [rsp+80h] [rbp-80h] BYREF
  DEVMODEW DevMode; // [rsp+90h] [rbp-70h] BYREF
  DEVMODEW v57; // [rsp+170h] [rbp+70h] BYREF
  DEVMODEW v58; // [rsp+250h] [rbp+150h] BYREF

  v5 = a3;
  LODWORD(v46) = 0;
  v48 = 0LL;
  if ( !a3 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( a2->DeviceName[v34] );
    DeviceKey = a2->DeviceKey;
    v36 = -1LL;
    do
      ++v36;
    while ( DeviceKey[v36] );
    v16 = v36 + v34;
    if ( v36 + v34 < v34 )
      goto LABEL_72;
    v38 = v16 + 1;
    if ( v16 + 1 < v16 )
      goto LABEL_72;
    v39 = 2 * v38;
    if ( !is_mul_ok(v38, 2uLL) )
      v39 = -1LL;
    v40 = operator new[](v39, (const struct std::nothrow_t *)&std::nothrow);
    v48 = v40;
    if ( !v40 || (int)StringCchPrintfW((unsigned __int16 *)v40, v38, L"%s%s", a2->DeviceName, DeviceKey) < 0 )
    {
LABEL_72:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      {
        LastError = GetLastError();
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&Immersive_Monitor_ReconcileMonitors_NoIdentity,
          LastError);
      }
      goto LABEL_26;
    }
    v5 = (const unsigned __int16 *)v48;
  }
  if ( !a4 || (v8 = 1, (a2->StateFlags & 4) == 0) )
    v8 = 0;
  DeviceName = a2->DeviceName;
  memset_0(&DevMode, 0, sizeof(DevMode));
  DevMode.dmSize = 220;
  if ( !EnumDisplaySettingsW(DeviceName, 0xFFFFFFFF, &DevMode) )
    goto LABEL_10;
  memset_0(&v58, 0, sizeof(v58));
  v58.dmSize = 220;
  if ( EnumDisplaySettingsW(DeviceName, 0xFFFFFFFD, &v58) )
  {
    dmPelsHeight = v58.dmPelsHeight;
    dmPelsWidth = v58.dmPelsWidth;
  }
  else
  {
    if ( DevMode.dmDisplayOrientation )
    {
      if ( DevMode.dmDisplayOrientation == 1 )
      {
LABEL_81:
        dmPelsWidth = DevMode.dmPelsHeight;
        dmPelsHeight = DevMode.dmPelsWidth;
        goto LABEL_84;
      }
      if ( DevMode.dmDisplayOrientation != 2 )
      {
        if ( DevMode.dmDisplayOrientation != 3 )
        {
LABEL_10:
          v10 = 0;
          goto LABEL_11;
        }
        goto LABEL_81;
      }
    }
    dmPelsWidth = DevMode.dmPelsWidth;
    dmPelsHeight = DevMode.dmPelsHeight;
  }
LABEL_84:
  if ( dmPelsWidth < dmPelsHeight )
  {
    if ( DevMode.dmDisplayOrientation )
    {
      switch ( DevMode.dmDisplayOrientation )
      {
        case 1u:
          goto LABEL_96;
        case 2u:
LABEL_95:
          v10 = 8;
          goto LABEL_11;
        case 3u:
          goto LABEL_89;
      }
    }
LABEL_94:
    v10 = 2;
    goto LABEL_11;
  }
  if ( !DevMode.dmDisplayOrientation )
  {
LABEL_89:
    v10 = 1;
    goto LABEL_11;
  }
  if ( DevMode.dmDisplayOrientation == 1 )
    goto LABEL_94;
  if ( DevMode.dmDisplayOrientation != 2 )
  {
    if ( DevMode.dmDisplayOrientation != 3 )
      goto LABEL_89;
    goto LABEL_95;
  }
LABEL_96:
  v10 = 4;
LABEL_11:
  rc = 0LL;
  memset_0(&v57, 0, sizeof(v57));
  v57.dmSize = 220;
  if ( v10 && EnumDisplaySettingsExW(DeviceName, 0xFFFFFFFF, &v57, 4u) )
  {
    rc.right = v57.dmPelsWidth;
    rc.bottom = v57.dmPelsHeight;
    OffsetRect(&rc, v57.dmPosition.x, v57.dmPosition.y);
  }
  v11 = 0LL;
  pData = 0LL;
  v51 = 3;
  v52 = v5;
  DPA_EnumCallback(this[29], CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
  v12 = pData;
  if ( pData )
  {
    v11 = pData;
    v13 = pData[33];
    pData[32] = 1;
    v14 = v12 + 36;
    v15 = v12 + 40;
    if ( v13 != a4 )
    {
      v11[33] = a4;
      *v14 |= 2u;
      *v15 |= 0x20u;
    }
    if ( !EqualRect(&rc, (const RECT *)v11 + 3) )
    {
      *((tagRECT *)v11 + 3) = rc;
      *v14 |= 2u;
      *v15 |= 1u;
    }
    if ( v10 != *((_DWORD *)v11 + 20) )
    {
      *((_DWORD *)v11 + 20) = v10;
      *v14 |= 2u;
      *v15 |= 4u;
    }
    if ( v8 != v11[44] )
    {
      v11[44] = v8;
      *v14 |= 2u;
      *((_DWORD *)v11 + 10) |= 2u;
    }
    if ( *((_QWORD *)v11 + 3) && (!v11[44] || !v11[33]) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11 + 3);
      *((_QWORD *)this[50] + 1) = 0LL;
      *((_DWORD *)v11 + 10) |= 0x40u;
      *((_DWORD *)v11 + 9) |= 2u;
    }
    LOBYTE(v16) = a4;
    if ( v13 != a4 )
    {
      v43 = (__int64 *)*((_QWORD *)v11 + 2);
      v44 = *v43;
      if ( a4 )
      {
        LOBYTE(v16) = 1;
        if ( (*(int (__fastcall **)(__int64 *, unsigned __int64))(v44 + 264))(v43, v16) >= 0 )
          ++*((_DWORD *)this + 96);
        else
          v11[33] = 0;
      }
      else
      {
        (*(void (**)(void))(v44 + 272))();
      }
    }
LABEL_25:
    if ( v11 && v11[33] )
    {
      ++*((_DWORD *)this + 95);
      v31 = *((_DWORD *)v11 + 14) - *((_DWORD *)v11 + 12);
      if ( v31 >= *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13) )
        v31 = *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13);
      if ( *((_DWORD *)this + 64) < v31 )
        v31 = *((_DWORD *)this + 64);
      *((_DWORD *)this + 64) = v31;
    }
    goto LABEL_26;
  }
  v17 = (int *)this[29];
  if ( v17 )
    v18 = *v17;
  else
    v18 = 0;
  v19 = v18 + 1;
  v20 = (char *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v47 = v20;
  v16 = 0LL;
  if ( v20 )
  {
    v21 = 0;
    LODWORD(v46) = 0;
    v22 = this[35];
    if ( v22 )
    {
      (*(void (__fastcall **)(HDPA, const unsigned __int16 *, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, v5, &v46);
      v21 = v46;
    }
    *(_QWORD *)v20 = 0LL;
    *((_DWORD *)v20 + 2) = v19;
    *((_QWORD *)v20 + 2) = 0LL;
    *((_QWORD *)v20 + 3) = 0LL;
    v20[32] = 1;
    v20[33] = a4;
    *((_DWORD *)v20 + 9) = 3;
    *((_DWORD *)v20 + 10) = 39;
    v20[44] = v8;
    *((tagRECT *)v20 + 3) = rc;
    *((tagRECT *)v20 + 4) = rc;
    *((_DWORD *)v20 + 20) = v10;
    *((_DWORD *)v20 + 21) = v21;
    v23 = v20 + 88;
    v16 = 256LL;
    v24 = (char *)v5 - (v20 + 88);
    do
    {
      if ( v16 == -2147483390LL )
        break;
      v25 = *(_WORD *)((char *)v23 + v24);
      if ( !v25 )
        break;
      *v23++ = v25;
      --v16;
    }
    while ( v16 );
    v26 = v23 - 1;
    if ( v16 )
      v26 = v23;
    *v26 = 0;
  }
  else
  {
    v20 = 0LL;
  }
  if ( v20 )
  {
    v47 = 0LL;
    LODWORD(v46) = 1;
    v27 = operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
    v53 = v27;
    v54 = v27;
    v28 = 0LL;
    if ( v27 )
    {
      v49 = v27;
      v28 = CImmersiveMonitor::CImmersiveMonitor(v27, v20, *((unsigned int *)this + 72), this + 43);
    }
    if ( v28 )
    {
      v29 = (char *)(v28 + 72);
      v30 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
    }
    else
    {
      v29 = 0LL;
      v30 = 0LL;
    }
    v47 = v29;
    if ( !v30 )
      goto LABEL_66;
    v46 = 0LL;
    v32 = **(int (__fastcall ***)(char *, GUID *, __int64 *))v29;
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v46);
    if ( v32(v29, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v46) >= 0 )
    {
      (*(void (__fastcall **)(__int64, HDPA *))(*(_QWORD *)v46 + 24LL))(v46, this);
      if ( !a4
        || (LOBYTE(v33) = *((_BYTE *)this + 376),
            (*(int (__fastcall **)(char *, __int64))(*(_QWORD *)v29 + 264LL))(v29, v33) >= 0) )
      {
        if ( DPA_InsertPtr(this[29], 0x7FFFFFFF, v20) != -1 )
        {
          v11 = v20;
          Microsoft::WRL::ComPtr<IImmersiveMonitorInternal>::operator=(v20 + 16, &v47);
          v20 = 0LL;
          ++*((_DWORD *)this + 96);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v46);
    if ( v20 )
LABEL_66:
      ImmersiveMonitorInfo::`scalar deleting destructor'((ImmersiveMonitorInfo *)v20);
    if ( v29 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v29 + 16LL))(v29);
    goto LABEL_25;
  }
LABEL_26:
  operator delete(v48, (const struct std::nothrow_t *)v16);
}
