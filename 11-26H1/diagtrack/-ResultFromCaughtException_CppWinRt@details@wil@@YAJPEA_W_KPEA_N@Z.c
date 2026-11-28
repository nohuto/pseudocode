/*
 * XREFs of ?ResultFromCaughtException_CppWinRt@details@wil@@YAJPEA_W_KPEA_N@Z @ 0x1801ACC20
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn wil::details::ResultFromCaughtException_CppWinRt(
        wil::details *this,
        wchar_t *a2,
        __int64 a3,
        bool *a4)
{
  _BYTE *v4; // rbp
  __int64 v5; // rbx
  wil *v6; // rcx
  const struct wil::FailureInfo *v7; // r9
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r9
  _BYTE *v11; // rbp
  unsigned __int64 v12; // r8
  int v13; // eax
  _BYTE *v14; // rbp
  __int64 v15; // rbx
  wil *v16; // rcx
  const struct wil::FailureInfo *v17; // r9
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r9
  _BYTE *v22; // rdx
  _BYTE *v23; // rdx
  _BYTE *v24; // rdx
  _BYTE v25[32]; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v26; // [rsp+20h] [rbp-68h] BYREF
  const winrt::hresult_error *v27; // [rsp+28h] [rbp-60h] BYREF
  const wil::ResultException *v28; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v29; // [rsp+38h] [rbp-50h] BYREF
  const std::out_of_range *v30; // [rsp+40h] [rbp-48h] BYREF
  const std::invalid_argument *v31; // [rsp+48h] [rbp-40h] BYREF
  const wil::ResultException *v32; // [rsp+50h] [rbp-38h] BYREF
  const std::bad_alloc *v33; // [rsp+58h] [rbp-30h] BYREF
  const std::out_of_range *v34; // [rsp+60h] [rbp-28h] BYREF
  const std::invalid_argument *v35; // [rsp+68h] [rbp-20h] BYREF
  const std::exception *v36; // [rsp+70h] [rbp-18h] BYREF
  wchar_t *v37; // [rsp+90h] [rbp+8h]
  const struct std::exception *v38; // [rsp+90h] [rbp+8h]
  const struct std::exception *v39; // [rsp+90h] [rbp+8h]
  const struct std::exception *v40; // [rsp+90h] [rbp+8h]
  wchar_t *v41; // [rsp+90h] [rbp+8h]
  const struct std::exception *v42; // [rsp+90h] [rbp+8h]
  const struct std::exception *v43; // [rsp+90h] [rbp+8h]
  const struct std::exception *v44; // [rsp+90h] [rbp+8h]
  const struct std::exception *v45; // [rsp+90h] [rbp+8h]
  wchar_t *v46; // [rsp+98h] [rbp+10h]
  wchar_t *v47; // [rsp+98h] [rbp+10h]
  wchar_t *v48; // [rsp+98h] [rbp+10h]
  wchar_t *v49; // [rsp+98h] [rbp+10h]
  wchar_t *v50; // [rsp+98h] [rbp+10h]
  wchar_t *v51; // [rsp+98h] [rbp+10h]
  wchar_t *v52; // [rsp+98h] [rbp+10h]
  wchar_t *v53; // [rsp+98h] [rbp+10h]
  wchar_t *v54; // [rsp+98h] [rbp+10h]
  int v55; // [rsp+A8h] [rbp+20h] BYREF

  if ( wil::g_pfnResultFromCaughtException )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v28 )
    {
      v22 = v25;
      v4 = v22;
      v5 = *((_QWORD *)v22 + 6);
      if ( (*(_BYTE *)(v5 + 28) & 8) != 0 )
        return;
      **((_BYTE **)v4 + 20) = 1;
      v6 = (wil *)*((_QWORD *)v4 + 18);
      if ( v6 )
        wil::GetFailureLogString(v6, *((wchar_t **)v4 + 19), v5 + 24, v7);
      *((_DWORD *)v4 + 42) = *(_DWORD *)(v5 + 32);
      return;
    }
    catch ( const winrt::hresult_error *v26 )
    {
      wil::details::MaybeGetExceptionString(v26, v37, v46);
      winrt::hresult_error::to_abi(v26, &v55);
      return;
    }
    catch ( const std::bad_alloc *v29 )
    {
      wil::details::MaybeGetExceptionString(v29, v38, v47, v8);
      return;
    }
    catch ( const std::out_of_range *v30 )
    {
      wil::details::MaybeGetExceptionString(v30, v39, v48, v9);
      return;
    }
    catch ( const std::invalid_argument *v31 )
    {
      wil::details::MaybeGetExceptionString(v31, v40, v49, v10);
      return;
    }
    catch ( ... )
    {
      v23 = v25;
      v11 = v23;
      v13 = wil::details::RecognizeCaughtExceptionFromCallback(
              *((wil::details **)v23 + 18),
              *((wchar_t **)v23 + 19),
              v12);
      *((_DWORD *)v11 + 42) = v13;
      if ( v13 < 0 )
        return;
      return;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v32 )
  {
    v24 = v25;
    v14 = v24;
    v15 = *((_QWORD *)v24 + 10);
    if ( (*(_BYTE *)(v15 + 28) & 8) != 0 )
      return;
    **((_BYTE **)v14 + 20) = 1;
    v16 = (wil *)*((_QWORD *)v14 + 18);
    if ( v16 )
      wil::GetFailureLogString(v16, *((wchar_t **)v14 + 19), v15 + 24, v17);
    *((_DWORD *)v14 + 42) = *(_DWORD *)(v15 + 32);
    return;
  }
  catch ( const winrt::hresult_error *v27 )
  {
    wil::details::MaybeGetExceptionString(v27, v41, v50);
    winrt::hresult_error::to_abi(v27, &v55);
    return;
  }
  catch ( const std::bad_alloc *v33 )
  {
    wil::details::MaybeGetExceptionString(v33, v42, v51, v18);
    return;
  }
  catch ( const std::out_of_range *v34 )
  {
    wil::details::MaybeGetExceptionString(v34, v43, v52, v19);
    return;
  }
  catch ( const std::invalid_argument *v35 )
  {
    wil::details::MaybeGetExceptionString(v35, v44, v53, v20);
    return;
  }
  catch ( const std::exception *v36 )
  {
    wil::details::MaybeGetExceptionString(v36, v45, v54, v21);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
