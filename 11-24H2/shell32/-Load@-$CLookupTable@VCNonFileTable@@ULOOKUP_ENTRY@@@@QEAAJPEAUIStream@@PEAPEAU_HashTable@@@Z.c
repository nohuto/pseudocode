/*
 * XREFs of ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800F02E8
 * Callers:
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800F0218 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_SetItem @ 0x1800F06C0 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall __noreturn CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load(
        HDSA *a1,
        IStream *a2,
        struct _HashTable **a3)
{
  __int64 v6; // r8
  int i; // edi
  _QWORD *ItemPtr; // rsi
  HRESULT StringW; // ebx
  const WCHAR *FileNameW; // rax
  __int64 v11; // r9
  WCHAR *v12; // rdx
  const unsigned __int16 *v13; // rax
  __int64 v14; // rax
  int pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+50h] [rbp-B0h]
  int v19; // [rsp+54h] [rbp-ACh]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v21[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR DestStr[264]; // [rsp+480h] [rbp+380h] BYREF

  pv = 0;
  if ( IStream_Read(a2, &pv, 4u) >= 0 )
  {
    StringCchPrintfW(v21, 260LL, L"%d", (unsigned int)pv);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000) != 0 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v21[v14] );
      v19 = 0;
      v18 = 2 * v14 + 2;
      v17 = v21;
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v21,
        &ShellTraceId_Explorer_IconCache_TableSize_Info,
        v6,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v16);
    }
    if ( DSA_SetItem(*a1, pv - 1, &`CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load'::`5'::e) )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= pv )
          return;
        ItemPtr = DSA_GetItemPtr(*a1, i);
        ItemPtr[2] = 0LL;
        StringW = Stream_ReadStringW(a2, pszPath, 260LL);
        if ( StringW >= 0 )
          break;
LABEL_14:
        if ( StringW < 0 )
          return;
      }
      FileNameW = PathFindFileNameW(pszPath);
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( pszPath[v11] );
        if ( !LCMapStringW(0x400u, 0x100u, pszPath, v11 + 1, DestStr, 260) )
        {
          ItemPtr[2] = 0LL;
LABEL_13:
          StringW = -2147024882;
          goto LABEL_14;
        }
        v12 = DestStr;
      }
      else
      {
        v12 = (WCHAR *)L"shell32.dll";
      }
      v13 = AddHashItem(a3, v12);
      ItemPtr[2] = v13;
      if ( v13 )
      {
        StringW = IStream_Read(a2, ItemPtr, 0xCu);
        goto LABEL_14;
      }
      goto LABEL_13;
    }
  }
}
