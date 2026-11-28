/*
 * XREFs of ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804EA304
 * Callers:
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x1805088F8 (-_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     InitCommonControls @ 0x18000D1F4 (InitCommonControls.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ImageList_Destroy @ 0x18003B478 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x18003C3E4 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x18003C454 (ImageList_Create.c)
 *     ImageList_GetImageCount @ 0x18003C4D8 (ImageList_GetImageCount.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1805064CC (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HWND __fastcall CDesktopIconPropSheetPage::_CreateListView(CDesktopIconPropSheetPage *this, HWND a2)
{
  BOOL v4; // esi
  HWND DlgItem; // rax
  int v6; // ebx
  int SystemMetrics; // edi
  int v8; // eax
  int *v9; // rdi
  int i; // r15d
  int v11; // edx
  const WCHAR *v12; // r12
  HICON v13; // r8
  unsigned int v14; // r10d
  int v15; // ebx
  struct _IMAGELIST *v16; // rcx
  LONG WindowLongW; // eax
  UINT *v19; // rdi
  unsigned int j; // r15d
  int RegValueString; // ebx
  int v22; // ebx
  HWND v23; // rcx
  HWND v24; // rcx
  int v25; // eax
  HWND v26; // rax
  HWND v27; // rax
  unsigned int v28; // [rsp+28h] [rbp-D8h]
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD lParam[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+4Ch] [rbp-B4h]
  WCHAR *v33; // [rsp+58h] [rbp-A8h]
  unsigned int v34; // [rsp+64h] [rbp-9Ch]
  WCHAR v35[6]; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+ACh] [rbp-54h]
  int v37; // [rsp+B0h] [rbp-50h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  memset_0(lParam, 0, 0x58uLL);
  v4 = 0;
  InitCommonControls();
  DlgItem = GetDlgItem(a2, 30068);
  *((_QWORD *)this + 659) = DlgItem;
  if ( !DlgItem )
    return 0LL;
  v6 = GetWindowLongW(a2, -20) & 0x400000;
  SystemMetrics = GetSystemMetrics(12);
  v8 = GetSystemMetrics(11);
  *((_QWORD *)this + 660) = ImageList_Create(v8, SystemMetrics, v6 != 0 ? 8225 : 33, 5, 0);
  v9 = (int *)((char *)this + 1060);
  for ( i = 0; (unsigned __int64)i < 5; ++i )
  {
    v11 = *v9;
    phiconLarge = 0LL;
    v12 = (const WCHAR *)((char *)this + 1048 * i);
    ExtractIconExW(v12 + 270, v11, &phiconLarge, 0LL, 1u);
    v13 = phiconLarge;
    if ( phiconLarge )
      goto LABEL_43;
    if ( GetSystemDirectoryW(Buffer, 0x104u)
      && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0
      && (int)StringCchCopyW((char *)this + 1048 * i + 16, 260LL, (char *)Buffer) >= 0
      && (int)StringCchCopyW((char *)v12 + 540, v14, (char *)Buffer) >= 0 )
    {
      *v9 = 0;
      *(v9 - 131) = 0;
      ExtractIconExW(Buffer, 0, &phiconLarge, 0LL, 1u);
    }
    v13 = phiconLarge;
    if ( phiconLarge )
    {
LABEL_43:
      v15 = ImageList_ReplaceIcon(*((HIMAGELIST *)this + 660), -1, v13);
      DestroyIcon(phiconLarge);
      if ( v15 == -1 )
      {
        v16 = (struct _IMAGELIST *)*((_QWORD *)this + 660);
        goto LABEL_14;
      }
    }
    v9 += 262;
  }
  if ( (unsigned int)ImageList_GetImageCount(*((HIMAGELIST *)this + 660)) < 5 )
  {
    v16 = (struct _IMAGELIST *)*((_QWORD *)this + 660);
LABEL_14:
    ImageList_Destroy(v16);
    *((_QWORD *)this + 660) = 0LL;
    return 0LL;
  }
  SendMessageW(*((HWND *)this + 659), 0x1003u, 0LL, *((_QWORD *)this + 660));
  WindowLongW = GetWindowLongW(*((HWND *)this + 659), -16);
  SetWindowLongW(*((HWND *)this + 659), -16, WindowLongW & 0xFFCFFFFF | 0x100000);
  lParam[0] = 11;
  v19 = (UINT *)&unk_180642958;
  v32 = 0LL;
  for ( j = 0; j < 5; ++j )
  {
    RegValueString = 0;
    if ( IsEqualGUID(*((const GUID **)v19 - 5), &CLSID_UsersFilesFolder) )
    {
      ppv = 0LL;
      if ( SHCreateItemFromParsingName(
             L"::{59031a47-3f72-44a7-89c5-5595fe6b30ee}",
             0LL,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &ppv) < 0 )
        goto LABEL_30;
      phiconLarge = 0LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, HICON *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &phiconLarge) >= 0 )
      {
        v22 = StringCchCopyW((char *)Buffer, 260LL, (char *)phiconLarge);
        CoTaskMemFree(phiconLarge);
        RegValueString = v22 >= 0;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    else
    {
      RegValueString = _IconGetRegValueString(1, *((const struct _GUID **)v19 - 5), 0LL, 0LL, Buffer, v28);
    }
    if ( !RegValueString || lstrlenW(Buffer) <= 0 )
    {
LABEL_30:
      LoadStringW(g_hinst, v19[1], Buffer, 260);
      goto LABEL_31;
    }
    if ( LoadStringW(g_hinst, *v19, v35, 64) )
      StringCchCatW(Buffer, 260LL, (char *)v35);
LABEL_31:
    v23 = (HWND)*((_QWORD *)this + 659);
    v33 = Buffer;
    lParam[1] = j;
    lParam[2] = 0;
    v34 = j;
    if ( (unsigned int)SendMessageW(v23, 0x104Du, 0LL, (LPARAM)lParam) == -1 )
      return 0LL;
    v19 += 16;
  }
  memset_0(v35, 0, 0x58uLL);
  v24 = (HWND)*((_QWORD *)this + 659);
  v37 = 2;
  v36 = 2;
  SendMessageW(v24, 0x102Bu, 0LL, (LPARAM)v35);
  v25 = 0;
  *((_DWORD *)this + 1343) = 0;
  while ( (unsigned __int64)v25 < 5 )
  {
    if ( (unsigned int)SendMessageW(*((HWND *)this + 659), 0x102Cu, v25, 2LL) )
    {
      v4 = 1;
      break;
    }
    v25 = ++*((_DWORD *)this + 1343);
  }
  if ( *((_DWORD *)this + 1343) >= 5u )
    *((_DWORD *)this + 1343) = -1;
  v26 = GetDlgItem(a2, 30070);
  EnableWindow(v26, v4);
  v27 = GetDlgItem(a2, 30071);
  EnableWindow(v27, v4);
  return (HWND)*((_QWORD *)this + 659);
}
