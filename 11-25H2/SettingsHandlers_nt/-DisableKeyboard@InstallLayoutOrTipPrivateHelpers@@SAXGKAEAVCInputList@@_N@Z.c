/*
 * XREFs of ?DisableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGKAEAVCInputList@@_N@Z @ 0x1802B488C
 * Callers:
 *     ?DisableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_N@Z @ 0x1802B46FC (-DisableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_N@Z.c)
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802B5C90 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::DisableKeyboard(
        unsigned __int16 a1,
        int a2,
        struct CInputList *a3,
        char a4)
{
  unsigned int v4; // r11d
  unsigned int v6; // r10d
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // ebx
  int v11; // [rsp+20h] [rbp-198h]
  wchar_t Buffer[88]; // [rsp+30h] [rbp-188h] BYREF
  _BYTE v13[176]; // [rsp+E0h] [rbp-D8h] BYREF

  v4 = a1;
  v6 = 0;
  if ( *(_DWORD *)a3 )
    v7 = *((_QWORD *)a3 + 1);
  else
    v7 = 0LL;
  v8 = *((_DWORD *)a3 + 1);
  if ( v8 )
  {
    do
    {
      v9 = v8;
      if ( *(_WORD *)v7 == (_WORD)v4 && *(_DWORD *)(v7 + 4) == a2 )
      {
        *(_BYTE *)(v7 + 16) = 0;
        v9 = *((_DWORD *)a3 + 1);
      }
      if ( ++v6 >= *(_DWORD *)a3 )
        v7 = 0LL;
      else
        v7 = *((_QWORD *)a3 + 1) + 700LL * v6;
      v8 = v9;
    }
    while ( v6 < v9 );
  }
  if ( a4 )
  {
    v10 = v4;
    if ( (int)((__int64 (__fastcall *)(_QWORD, _BYTE *, __int64))pfnBcp47BufferFromLcid)(v4, v13, 85LL) >= 0 )
    {
      Buffer[0] = 0;
      v11 = a2;
      StringCchPrintfW(Buffer, 87LL, L"%04X:%08X", v10, v11);
      ((void (__fastcall *)(_BYTE *, __int64, wchar_t *))pfnRemoveUserLanguageInputMethods)(v13, 59LL, Buffer);
    }
  }
}
