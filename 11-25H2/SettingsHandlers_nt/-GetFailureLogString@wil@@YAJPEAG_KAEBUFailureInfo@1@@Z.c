/*
 * XREFs of ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x1800136C0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z @ 0x18002CD60 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEA.c)
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z @ 0x180065408 (-MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x180069BE0 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 * Callees:
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180014BE0 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::GetFailureLogString(
        wchar_t *Buffer,
        unsigned __int16 *a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  const char *v7; // r14
  DWORD v8; // ebp
  unsigned __int16 *v9; // rsi
  const unsigned __int16 *v10; // r9
  __int64 v11; // rax
  const unsigned __int16 *v12; // rcx
  wchar_t *v13; // rax
  wchar_t *v14; // rdi
  const unsigned __int16 *v15; // r9
  wchar_t *v16; // rax
  const unsigned __int16 *v17; // r9
  wchar_t *v18; // rax
  const unsigned __int16 *v19; // r9
  const unsigned __int16 *v20; // r9
  const unsigned __int16 *v21; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-258h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-258h]
  DWORD nSize[2]; // [rsp+28h] [rbp-250h]
  va_list *Arguments; // [rsp+30h] [rbp-248h]
  WCHAR Buffera[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( a2 )
  {
    if ( Buffer )
    {
      *Buffer = 0;
      if ( !g_pfnResultLoggingCallback
        || !wil::details::g_resultMessageCallbackSet
        || (g_pfnResultLoggingCallback(a3, Buffer, a2, a4), !*Buffer) )
      {
        v7 = (const char *)&MultiByteStr;
        if ( *(_DWORD *)a3 )
        {
          switch ( *(_DWORD *)a3 )
          {
            case 1:
              v7 = "ReturnNt";
              if ( (*(_BYTE *)(a3 + 4) & 8) == 0 )
                v7 = "ReturnHr";
              break;
            case 2:
              v7 = "LogNt";
              if ( (*(_BYTE *)(a3 + 4) & 8) == 0 )
                v7 = "LogHr";
              break;
            case 3:
              v7 = "FailFast";
              break;
          }
        }
        else
        {
          v7 = "Exception";
        }
        memset_0(Buffera, 0, sizeof(Buffera));
        if ( (*(_BYTE *)(a3 + 4) & 8) != 0 )
        {
          v8 = *(_DWORD *)(a3 + 12);
          if ( wil::details::g_pfnFormatNtStatusMsg )
            wil::details::g_pfnFormatNtStatusMsg(v8, (unsigned __int16 *)Buffera, 0x100u);
        }
        else
        {
          v8 = *(_DWORD *)(a3 + 8);
          FormatMessageW(0x1200u, 0LL, v8, 0x400u, Buffera, 0x100u, 0LL);
        }
        v9 = &Buffer[(_QWORD)a2];
        v10 = *(const unsigned __int16 **)(a3 + 56);
        v11 = *(_QWORD *)(a3 + 136);
        v12 = *(const unsigned __int16 **)(a3 + 128);
        if ( v10 )
        {
          LODWORD(lpBuffer) = *(_DWORD *)(a3 + 64);
          v13 = wil::details::LogStringPrintf(Buffer, v9, L"%hs(%u)\\%hs!%p: ", v10, lpBuffer, v12, v11);
        }
        else
        {
          v13 = wil::details::LogStringPrintf(Buffer, v9, L"%hs!%p: ", v12, v11);
        }
        v14 = v13;
        v15 = *(const unsigned __int16 **)(a3 + 144);
        if ( v15 )
          v14 = wil::details::LogStringPrintf(v13, v9, L"(caller: %p) ", v15);
        LODWORD(Arguments) = v8;
        nSize[0] = GetCurrentThreadId();
        LODWORD(lpBuffera) = *(_DWORD *)(a3 + 68);
        v16 = wil::details::LogStringPrintf(
                v14,
                v9,
                L"%hs(%d) tid(%x) %08X %ws",
                (const unsigned __int16 *)v7,
                lpBuffera,
                *(_QWORD *)nSize,
                Arguments,
                Buffera);
        if ( *(_QWORD *)(a3 + 24) || *(_QWORD *)(a3 + 72) || *(_QWORD *)(a3 + 48) )
        {
          v18 = wil::details::LogStringPrintf(v16, v9, L"    ", v17);
          v19 = *(const unsigned __int16 **)(a3 + 24);
          if ( v19 )
            v18 = wil::details::LogStringPrintf(v18, v9, L"Msg:[%ws] ", v19);
          v20 = *(const unsigned __int16 **)(a3 + 72);
          if ( v20 )
            v18 = wil::details::LogStringPrintf(v18, v9, L"CallContext:[%hs] ", v20);
          v21 = *(const unsigned __int16 **)(a3 + 48);
          if ( *(_QWORD *)(a3 + 40) )
          {
            wil::details::LogStringPrintf(v18, v9, L"[%hs(%hs)]\n", v21, *(_QWORD *)(a3 + 40));
          }
          else if ( v21 )
          {
            wil::details::LogStringPrintf(v18, v9, L"[%hs]\n", v21);
          }
          else
          {
            wil::details::LogStringPrintf(v18, v9, L"\n", 0LL);
          }
        }
      }
    }
  }
  return 0LL;
}
