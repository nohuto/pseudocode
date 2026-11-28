/*
 * XREFs of ?GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z @ 0x180593CA8
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180594120 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     free @ 0x180234088 (free.c)
 *     _o_malloc_0 @ 0x1802340AC (_o_malloc_0.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall GetSymbolicLinkDevice(
        void *a1,
        const struct _GUID *a2,
        struct _DO_DEVINFO_DATA *a3,
        unsigned __int16 **a4)
{
  DWORD LastError; // ebx
  _DWORD *v7; // rdi
  unsigned int v8; // esi
  _DWORD *v9; // rax
  size_t v10; // rsi
  unsigned __int16 *v11; // rax
  size_t Size; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v14[2]; // [rsp+38h] [rbp-50h] BYREF

  LastError = 0;
  *a4 = 0LL;
  LODWORD(Size) = 0;
  memset(v14, 0, sizeof(v14));
  LODWORD(v14[0]) = 32;
  v7 = 0LL;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, a3, &GUID_DEVINTERFACE_USB_HUB, 0LL, v14) )
  {
    v8 = 0;
    while ( 1 )
    {
      if ( (_DWORD)Size != v8 )
      {
        v8 = Size;
        free(v7);
        v9 = o_malloc_0(v8);
        v7 = v9;
        if ( !v9 )
          goto LABEL_10;
        *v9 = 8;
      }
      if ( (unsigned int)((__int64 (__fastcall *)(void *, _OWORD *, _DWORD *, _QWORD, size_t *, _QWORD))DevObjGetDeviceInterfaceDetail)(
                           a1,
                           v14,
                           v7,
                           v8,
                           &Size,
                           0LL) )
        break;
      if ( GetLastError() != 122 )
        goto LABEL_2;
    }
    v10 = (unsigned int)(Size - 4);
    v11 = (unsigned __int16 *)o_malloc_0(v10);
    *a4 = v11;
    if ( !v11 )
    {
LABEL_10:
      LastError = 14;
      goto LABEL_13;
    }
    memcpy_0(v11, v7 + 1, (unsigned int)v10);
    (*a4)[(v10 >> 1) - 1] = 0;
  }
  else
  {
LABEL_2:
    LastError = GetLastError();
  }
LABEL_13:
  free(v7);
  return LastError;
}
