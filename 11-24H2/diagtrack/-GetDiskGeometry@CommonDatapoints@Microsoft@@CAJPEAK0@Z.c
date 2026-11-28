/*
 * XREFs of ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x1801F0F54
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1801F8364 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180124E78 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??Rfile_handle_traits@tlx@@QEBAXPEAX@Z @ 0x1801ECEC8 (--Rfile_handle_traits@tlx@@QEBAXPEAX@Z.c)
 */

__int64 __fastcall Microsoft::CommonDatapoints::GetDiskGeometry(unsigned int *a1, unsigned int *a2)
{
  HANDLE v4; // rbx
  signed int LastError; // eax
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  int OutBuffer; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+54h] [rbp-ACh]
  __int128 v14; // [rsp+64h] [rbp-9Ch]
  int v15; // [rsp+74h] [rbp-8Ch]
  WCHAR Buffer; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v17[526]; // [rsp+82h] [rbp-7Eh] BYREF
  WCHAR FileName; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v19[526]; // [rsp+292h] [rbp+192h] BYREF

  OutBuffer = 0;
  v11 = 0LL;
  Buffer = 0;
  v15 = 0;
  v4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  memset_0(v17, 0, 0x206uLL);
  FileName = 0;
  memset_0(v19, 0, 0x206uLL);
  *a1 = 0;
  BytesReturned = 0;
  *a2 = 0;
  if ( GetSystemDirectoryW(&Buffer, 0x104u) )
  {
    v7 = StringCchPrintfW((wchar_t *)&FileName, 0x104uLL, (wchar_t *)L"\\\\.\\%c:", (unsigned __int16)Buffer);
    if ( v7 < 0 )
      goto LABEL_9;
    v4 = CreateFileW(&FileName, 0x80000000, 3u, 0LL, 3u, 0, 0LL);
    tlx::file_handle_traits::operator()(v8, 0LL);
    if ( (unsigned __int64)v4 + 1 > 1 )
    {
      if ( DeviceIoControl(v4, 0x700A0u, 0LL, 0, &OutBuffer, 0x28u, &BytesReturned, 0LL) )
      {
        *(__int64 *)((char *)&v14 + 4) /= 0x40000000LL;
        *a1 = DWORD1(v14);
        if ( DeviceIoControl(v4, 0x7405Cu, 0LL, 0, &v11, 8u, &BytesReturned, 0LL) )
        {
          v11 /= 0x40000000LL;
          *a2 = v11;
          goto LABEL_9;
        }
      }
    }
  }
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
LABEL_9:
  tlx::file_handle_traits::operator()(v6, v4);
  return (unsigned int)v7;
}
