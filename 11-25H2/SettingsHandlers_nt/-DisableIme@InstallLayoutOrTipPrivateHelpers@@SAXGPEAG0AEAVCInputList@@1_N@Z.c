/*
 * XREFs of ?DisableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_N@Z @ 0x1802B46FC
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802B5C90 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _wcsicmp @ 0x18005E764 (_wcsicmp.c)
 *     ?DisableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGKAEAVCInputList@@_N@Z @ 0x1802B488C (-DisableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGKAEAVCInputList@@_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::DisableIme(
        unsigned __int16 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct CInputList *a4,
        struct CInputList *a5,
        bool a6)
{
  bool v7; // r15
  unsigned int v9; // ebx
  unsigned int v10; // esi
  char v11; // r14
  __int64 v12; // rdi
  unsigned int v14; // edx
  _BYTE v16[176]; // [rsp+40h] [rbp-1B8h] BYREF
  wchar_t Buffer[88]; // [rsp+F0h] [rbp-108h] BYREF

  v7 = a6;
  v9 = a1;
  v10 = 0;
  v11 = 1;
  if ( !*(_DWORD *)a4 )
    goto LABEL_23;
  v12 = *((_QWORD *)a4 + 1);
  if ( !v12 )
    goto LABEL_23;
  do
  {
    if ( v10 >= *((_DWORD *)a4 + 1) )
      break;
    if ( *(_WORD *)v12 == (_WORD)v9 )
    {
      if ( wcsicmp((const wchar_t *)(v12 + 20), a2) || wcsicmp((const wchar_t *)(v12 + 98), a3) )
      {
        if ( *(_BYTE *)(v12 + 16) )
          v11 = 0;
      }
      else
      {
        *(_BYTE *)(v12 + 16) = 0;
      }
    }
    if ( ++v10 >= *(_DWORD *)a4 )
      break;
    v12 = *((_QWORD *)a4 + 1) + 700LL * v10;
  }
  while ( v12 );
  v7 = a6;
  if ( v11 )
  {
LABEL_23:
    if ( (unsigned __int16)(v9 - 1041) <= 1u || (_WORD)v9 == 1028 || (v14 = 1033, (_WORD)v9 == 2052) )
      v14 = v9;
    InstallLayoutOrTipPrivateHelpers::DisableKeyboard(v9, v14, a5, v7);
  }
  if ( v7 && (int)((__int64 (__fastcall *)(_QWORD, _BYTE *, __int64))pfnBcp47BufferFromLcid)(v9, v16, 85LL) >= 0 )
  {
    StringCchPrintfW(Buffer, 87LL, L"%04X:%s%s", v9, a2, a3);
    ((void (__fastcall *)(_BYTE *, __int64, wchar_t *))pfnRemoveUserLanguageInputMethods)(v16, 59LL, Buffer);
  }
}
