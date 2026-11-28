/*
 * XREFs of ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x1800B80B0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4FailureFlags@2@PEAUFailureInfo@2@@Z @ 0x180123170 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4F.c)
 * Callees:
 *     GetCurrentThreadId @ 0x180068DD0 (GetCurrentThreadId.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x1800B8354 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     FormatMessageW @ 0x1800B8650 (FormatMessageW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::GetFailureLogString(
        wil *this,
        unsigned __int16 *a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  void (__fastcall *v7)(__int64, wil *, unsigned __int16 *, const struct wil::FailureInfo *); // rax
  const char *v8; // rdi
  DWORD v9; // ebp
  const unsigned __int16 *v10; // r9
  unsigned __int16 *v11; // rsi
  __int64 v12; // rax
  unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // r9
  wil::details *v15; // r14
  wil::details *v16; // rax
  const unsigned __int16 *v17; // r9
  const char *v19; // rax
  unsigned __int16 *v20; // rax
  const unsigned __int16 *v21; // r9
  const unsigned __int16 *v22; // r9
  const unsigned __int16 *v23; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-258h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-258h]
  DWORD nSize[2]; // [rsp+28h] [rbp-250h]
  va_list *Arguments; // [rsp+30h] [rbp-248h]
  WCHAR Buffer[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( !a2 )
    return 0LL;
  if ( !this )
    return 0LL;
  v7 = (void (__fastcall *)(__int64, wil *, unsigned __int16 *, const struct wil::FailureInfo *))g_pfnResultLoggingCallback;
  *(_WORD *)this = 0;
  if ( v7 )
  {
    if ( wil::details::g_resultMessageCallbackSet )
    {
      v7(a3, this, a2, a4);
      if ( *(_WORD *)this )
        return 0LL;
    }
  }
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      v8 = "ReturnNt";
      v19 = "ReturnHr";
    }
    else
    {
      if ( *(_DWORD *)a3 != 2 )
      {
        if ( *(_DWORD *)a3 == 3 )
          v8 = "FailFast";
        else
          v8 = pszBase;
        goto LABEL_9;
      }
      v8 = "LogNt";
      v19 = "LogHr";
    }
    if ( (*(_BYTE *)(a3 + 4) & 8) == 0 )
      v8 = v19;
    goto LABEL_9;
  }
  v8 = "Exception";
LABEL_9:
  memset_0(Buffer, 0, sizeof(Buffer));
  if ( (*(_BYTE *)(a3 + 4) & 8) != 0 )
  {
    v9 = *(_DWORD *)(a3 + 12);
    if ( wil::details::g_pfnFormatNtStatusMsg )
      wil::details::g_pfnFormatNtStatusMsg(v9, Buffer, 0x100u);
  }
  else
  {
    v9 = *(_DWORD *)(a3 + 8);
    FormatMessageW(0x1200u, 0LL, v9, 0x400u, Buffer, 0x100u, 0LL);
  }
  v10 = *(const unsigned __int16 **)(a3 + 56);
  v11 = (unsigned __int16 *)((char *)this + 2 * (_QWORD)a2);
  v12 = *(_QWORD *)(a3 + 136);
  if ( v10 )
  {
    LODWORD(lpBuffer) = *(_DWORD *)(a3 + 64);
    v13 = wil::details::LogStringPrintf(this, v11, L"%hs(%u)\\%hs!%p: ", v10, lpBuffer, *(_QWORD *)(a3 + 128), v12);
  }
  else
  {
    v13 = wil::details::LogStringPrintf(this, v11, L"%hs!%p: ", *(const unsigned __int16 **)(a3 + 128), v12);
  }
  v14 = *(const unsigned __int16 **)(a3 + 144);
  v15 = (wil::details *)v13;
  if ( v14 )
    v15 = (wil::details *)wil::details::LogStringPrintf((wil::details *)v13, v11, L"(caller: %p) ", v14);
  LODWORD(Arguments) = v9;
  nSize[0] = GetCurrentThreadId();
  LODWORD(lpBuffera) = *(_DWORD *)(a3 + 68);
  v16 = (wil::details *)wil::details::LogStringPrintf(
                          v15,
                          v11,
                          L"%hs(%d) tid(%x) %08X %ws",
                          (const unsigned __int16 *)v8,
                          lpBuffera,
                          *(_QWORD *)nSize,
                          Arguments,
                          Buffer);
  if ( *(_QWORD *)(a3 + 24) || *(_QWORD *)(a3 + 72) || *(_QWORD *)(a3 + 48) )
  {
    v20 = wil::details::LogStringPrintf(v16, v11, L"    ", v17);
    v21 = *(const unsigned __int16 **)(a3 + 24);
    if ( v21 )
      v20 = wil::details::LogStringPrintf((wil::details *)v20, v11, L"Msg:[%ws] ", v21);
    v22 = *(const unsigned __int16 **)(a3 + 72);
    if ( v22 )
      v20 = wil::details::LogStringPrintf((wil::details *)v20, v11, L"CallContext:[%hs] ", v22);
    v23 = *(const unsigned __int16 **)(a3 + 48);
    if ( *(_QWORD *)(a3 + 40) )
    {
      wil::details::LogStringPrintf((wil::details *)v20, v11, L"[%hs(%hs)]\n", v23, *(_QWORD *)(a3 + 40));
    }
    else if ( v23 )
    {
      wil::details::LogStringPrintf((wil::details *)v20, v11, L"[%hs]\n", v23);
    }
    else
    {
      wil::details::LogStringPrintf((wil::details *)v20, v11, L"\n", 0LL);
    }
  }
  return 0LL;
}
