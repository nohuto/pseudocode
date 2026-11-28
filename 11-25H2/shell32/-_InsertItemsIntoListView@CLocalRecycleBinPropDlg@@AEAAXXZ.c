/*
 * XREFs of ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1804B1F48
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1804B1820 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x1804B153C (-GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_InsertItemsIntoListView(HWND *this)
{
  HWND DlgItem; // rbx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  struct IRecycleBin **Ptr; // r14
  int v7; // eax
  int v8; // r15d
  LONGLONG QuadPart; // rcx
  int lParam; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD lParam_4[5]; // [rsp+24h] [rbp-DCh] BYREF
  WCHAR *v12; // [rsp+38h] [rbp-C8h]
  int iSysImageIndex; // [rsp+44h] [rbp-BCh]
  struct IRecycleBin **v14; // [rsp+48h] [rbp-B8h]
  LPARAM v15; // [rsp+80h] [rbp-80h] BYREF
  int v16; // [rsp+88h] [rbp-78h]
  WCHAR *v17; // [rsp+98h] [rbp-68h]
  ULARGE_INTEGER pulTotalNumberOfBytes; // [rsp+E0h] [rbp-20h] BYREF
  SHSTOCKICONINFO psii; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszDirectoryName[264]; // [rsp+310h] [rbp+210h] BYREF

  DlgItem = GetDlgItem(this[1], 1006);
  memset_0(lParam_4, 0, 0x54uLL);
  lParam = 7;
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)this[7];
    if ( v4 )
    {
      v5 = *(_DWORD *)v4;
    }
    else
    {
      v5 = 0;
      v4 = 0LL;
    }
    if ( i >= v5 )
      break;
    Ptr = (struct IRecycleBin **)DPA_GetPtr(v4, i);
    memset_0(pszDirectoryName, 0, 0x208uLL);
    GetLocationDisplayName(*Ptr, (char *)pszDirectoryName);
    v12 = pszDirectoryName;
    v7 = SendMessageW(DlgItem, 0x1004u, 0LL, 0LL);
    *(_QWORD *)&psii.cbSize = 544LL;
    lParam_4[0] = v7;
    memset_0(&psii.hIcon, 0, 0x218uLL);
    SHGetStockIconInfo(SIID_FOLDER, 0x4000u, &psii);
    iSysImageIndex = psii.iSysImageIndex;
    v14 = Ptr;
    v8 = SendMessageW(DlgItem, 0x104Du, 0LL, (LPARAM)&lParam);
    if ( v8 != -1 )
    {
      pszDirectoryName[0] = 0;
      if ( (*(int (__fastcall **)(struct IRecycleBin *, WCHAR *, __int64))(*(_QWORD *)*Ptr + 160LL))(
             *Ptr,
             pszDirectoryName,
             260LL) >= 0 )
      {
        pulTotalNumberOfBytes.QuadPart = 0LL;
        if ( SHGetDiskFreeSpaceExW(pszDirectoryName, 0LL, &pulTotalNumberOfBytes, 0LL) )
        {
          QuadPart = pulTotalNumberOfBytes.QuadPart;
        }
        else
        {
          QuadPart = 0LL;
          pulTotalNumberOfBytes.QuadPart = 0LL;
        }
        StrFormatByteSizeW(QuadPart, pszDirectoryName, 0x104u);
      }
      memset_0(&v15, 0, 0x58uLL);
      v17 = pszDirectoryName;
      v16 = 1;
      SendMessageW(DlgItem, 0x1074u, v8, (LPARAM)&v15);
    }
  }
  lParam_4[0] = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  lParam = 8;
  lParam_4[3] = 3;
  lParam_4[2] = 3;
  if ( lParam_4[0] != -1 )
  {
    SendMessageW(DlgItem, 0x104Cu, 0LL, (LPARAM)&lParam);
    SendMessageW(DlgItem, 0x1013u, lParam_4[0], 0LL);
  }
}
