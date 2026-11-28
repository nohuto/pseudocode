/*
 * XREFs of SiLogMessage @ 0x18035F0EC
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x18035DDE0 (SiGetFirmwareSystemPartition.c)
 *     SyspartGetSystemPartition @ 0x18035E1A4 (SyspartGetSystemPartition.c)
 *     SiGetEfiSystemDevice @ 0x18035F3D8 (SiGetEfiSystemDevice.c)
 *     SyspartResolveEfiEspCallback @ 0x18035FA7C (SyspartResolveEfiEspCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _vsnwprintf @ 0x1801FFA10 (_vsnwprintf.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 SiLogMessage(int a1, const wchar_t *a2, ...)
{
  wchar_t Buffer[256]; // [rsp+30h] [rbp-228h] BYREF
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( byte_1804876F9 && a1 >= dword_180488708 && a1 < 5 )
  {
    vsnwprintf(Buffer, 0xFFuLL, a2, va);
    Buffer[255] = 0;
    ((void (__fastcall *)(_QWORD, wchar_t *))qword_180488768)((unsigned int)a1, Buffer);
  }
  return 0LL;
}
