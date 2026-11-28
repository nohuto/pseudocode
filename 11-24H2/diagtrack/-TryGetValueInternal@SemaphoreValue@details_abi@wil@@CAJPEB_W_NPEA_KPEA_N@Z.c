/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEB_W_NPEA_KPEA_N@Z @ 0x1801CA4AC
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEB_WPEAPEAX@Z @ 0x1801CA42C (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEB_WPEAPEAX@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180119018 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x180129FE8 (-StringCchCatW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x1801C84C4 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        const wchar_t *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  wil::details *v5; // rax
  wil::details *v6; // rdi
  const char *v7; // r9
  int ValueFromSemaphore; // eax
  unsigned int LastError; // ebx
  void *v11; // rdx
  wil::details *v12; // rax
  const char *v13; // r9
  wil::details *v14; // rbx
  int v15; // eax
  void *v16; // rdx
  int v17; // esi
  void *v18; // rdx
  int v19; // [rsp+20h] [rbp-E0h] BYREF
  int v20[3]; // [rsp+24h] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  *a3 = 0LL;
  StringCchCopyW((wchar_t *)Name, 260LL, a1);
  StringCchCatW((wchar_t *)Name, 260LL, L"_p0");
  v5 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v6 = v5;
  if ( v5 )
  {
    v20[0] = 0;
    v19 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v5, v20);
    LastError = ValueFromSemaphore;
    if ( ValueFromSemaphore >= 0 )
    {
      StringCchCatW((wchar_t *)Name, 260LL, L"h");
      v12 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
      v14 = v12;
      if ( v12 )
      {
        v15 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v12, &v19);
        v17 = v15;
        if ( v15 >= 0 )
        {
          wil::details::CloseHandle(v14, v16);
          *a3 = ((__int64)v19 << 31) | v20[0];
          LastError = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (int)"wil", (const char *)(unsigned int)v15);
          wil::details::CloseHandle(v14, v18);
          LastError = v17;
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (unsigned int)"wil", v13);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (int)"wil",
        (const char *)(unsigned int)ValueFromSemaphore);
    }
    wil::details::CloseHandle(v6, v11);
    return LastError;
  }
  else if ( GetLastError() == 2 )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (unsigned int)"wil", v7);
  }
}
