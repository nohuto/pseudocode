/*
 * XREFs of ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 * Callers:
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?vCheckMMInstance@@YAXPEAGPEAUtagDESIGNVECTOR@@@Z
 *     __security_check_cookie
 *     ExchangeW32ThreadLock
 *     memset_0
 *     PopAndFreeW32ThreadLock
 *     xxxAddFontResourceW
 */

__int64 __fastcall xxxbEnumerateRegistryFontsInternal(HANDLE KeyHandle, int a2)
{
  ULONG v4; // r14d
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  struct tagTHREADINFO *v9; // rax
  ULONG v10; // esi
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  __int16 v14; // bx
  WCHAR *v15; // rbx
  __int64 v16; // rax
  void *v17; // rbx
  ULONG ResultLength; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-51h] BYREF
  tagDESIGNVECTOR v20; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 v21[4]; // [rsp+A0h] [rbp+17h] BYREF
  wchar_t v22; // [rsp+A8h] [rbp+1Fh]

  memset_0(&v20, 0, sizeof(v20));
  v4 = 1074;
  *(_QWORD *)v21 = *(_QWORD *)L".FON";
  v22 = aFon[4];
  ResultLength = 0;
  result = Win32AllocPoolZInit(1074LL, 1919972181LL);
  v8 = result;
  if ( result )
  {
    v9 = PtiCurrent(v7, v6);
    v10 = 0;
    v19[0] = *((_QWORD *)v9 + 48);
    *((_QWORD *)v9 + 48) = v19;
    v19[2] = Win32FreePool;
    v19[1] = v8;
    while ( 1 )
    {
      v11 = ZwEnumerateValueKey(KeyHandle, v10, KeyValueFullInformation, (PVOID)v8, v4 - 10, &ResultLength);
      if ( v11 != STATUS_BUFFER_OVERFLOW && v11 != STATUS_BUFFER_TOO_SMALL
        || (ResultLength += 10, v16 = Win32AllocPoolZInit(ResultLength, 1919972181LL), (v17 = (void *)v16) != 0LL)
        && (ExchangeW32ThreadLock(v16, (__int64)v19),
            v4 = ResultLength,
            v8 = (__int64)v17,
            v11 = ZwEnumerateValueKey(KeyHandle, v10, KeyValueFullInformation, v17, ResultLength - 10, &ResultLength),
            v11 != STATUS_BUFFER_OVERFLOW)
        && v11 != STATUS_BUFFER_TOO_SMALL )
      {
        if ( v11 < 0 )
        {
          PopAndFreeW32ThreadLock(v19, v12);
          return 1LL;
        }
        if ( *(_DWORD *)(v8 + 4) == 1 )
        {
          v13 = (unsigned __int64)*(unsigned int *)(v8 + 16) >> 1;
          v14 = *(_WORD *)(v8 + 2 * v13 + 20);
          *(_WORD *)(v8 + 2 * v13 + 20) = 0;
          vCheckMMInstance((char *)(v8 + 20), &v20);
          *(_WORD *)(v8 + 2 * ((unsigned __int64)*(unsigned int *)(v8 + 16) >> 1) + 20) = v14;
          v15 = (WCHAR *)(v8 + *(unsigned int *)(v8 + 8));
          if ( wcschr(v15, 0x2Eu) )
          {
            xxxAddFontResourceW(v15, a2, (unsigned __int64)&v20 & -(__int64)(v20.dvNumAxes != 0));
          }
          else
          {
            RtlStringCchCatW(v15, (unsigned __int64)(v4 - *(_DWORD *)(v8 + 8)) >> 1, (char *)v21);
          }
        }
      }
      ++v10;
    }
  }
  return result;
}
