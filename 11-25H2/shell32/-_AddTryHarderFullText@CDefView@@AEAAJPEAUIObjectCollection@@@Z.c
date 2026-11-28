/*
 * XREFs of ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F2D90
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F33DC (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x1800800C0 (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x1802F6BF4 (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     FolderMustForceFullText @ 0x18053FFFC (FolderMustForceFullText.c)
 *     CreateTryHarderItem @ 0x180545E48 (CreateTryHarderItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_AddTryHarderFullText(CDefView *this, struct IObjectCollection *a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  int CachedImageIndexW; // eax
  int v9; // edi
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST pidl[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v17[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v18[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Buffer[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_TryHarder_Calculate_Search_File_Contents_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pidl);
  v5 = 0;
  if ( !(unsigned int)FolderMustForceFullText(*((_QWORD *)this + 79))
    && !(unsigned int)SHWindowsPolicy(&POLID_NoSearchFullText) )
  {
    LODWORD(punk) = 0;
    if ( (unsigned int)CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)&punk) )
    {
      *((_DWORD *)this + 363) = 0;
      if ( ((unsigned __int8)punk & 1) == 0 && !(unsigned int)CDefView::_IsUserLibraryRoot(this) )
      {
        ppv = 0LL;
        v5 = CoCreateInstance(
               &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
               0LL,
               1u,
               &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
               &ppv);
        if ( v5 >= 0 )
        {
          punk = 0LL;
          v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)ppv + 64LL))(
                 ppv,
                 *((_QWORD *)this + 79),
                 2LL,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &punk);
          if ( v5 >= 0 )
          {
            v15 = 0LL;
            pidl[0] = 0LL;
            v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *, LPITEMIDLIST *))punk->lpVtbl[1].AddRef)(
                   punk,
                   0LL,
                   &v15,
                   pidl);
            if ( v5 >= 0 )
            {
              LoadStringW(g_hinst, 0x5D4Fu, Buffer, 260);
              LoadStringW(g_hinst, 0x5D5Au, v18, 260);
              LoadStringW(g_hinst, 0x5D5Bu, v17, 260);
              CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", -134, 0);
              ppidl = 0LL;
              v9 = CachedImageIndexW;
              v5 = SHGetIDListFromObject(punk, &ppidl);
              if ( v5 >= 0 )
              {
                v12 = 0LL;
                if ( (int)CreateTryHarderItem(
                            10,
                            v9,
                            (unsigned int)Buffer,
                            (unsigned int)v18,
                            (__int64)v17,
                            (__int64)ppidl) >= 0 )
                {
                  v5 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v12);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                }
                ILFree(ppidl);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              ILFree(pidl[0]);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTraceId_TryHarder_Calculate_Search_File_Contents_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pidl);
  return (unsigned int)v5;
}
