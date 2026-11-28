/*
 * XREFs of ?IsHotPluggable@@YA_NPEBG@Z @ 0x1801CD844
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x180084620 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B62E4 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char __fastcall IsHotPluggable(const unsigned __int16 *a1)
{
  char v1; // bl
  HANDLE FileW; // rax
  void *v4; // [rsp+40h] [rbp-28h] BYREF
  DWORD BytesReturned; // [rsp+48h] [rbp-20h] BYREF
  __int64 OutBuffer; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  FileW = CreateFileW(a1, 0, 7u, 0LL, 3u, 0, 0LL);
  v4 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    return 0;
  BytesReturned = 0;
  OutBuffer = 0LL;
  if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, &OutBuffer, 8u, &BytesReturned, 0LL)
    && (BYTE4(OutBuffer) || BYTE6(OutBuffer)) )
  {
    v1 = 1;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v4);
  return v1;
}
