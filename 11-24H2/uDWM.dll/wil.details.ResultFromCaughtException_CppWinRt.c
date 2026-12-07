/*
 * XREFs of ?ResultFromCaughtException_CppWinRt@details@wil@@YAJPEAG_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0
 */

void __fastcall __noreturn wil::details::ResultFromCaughtException_CppWinRt(
        wil::details *this,
        unsigned __int16 *a2,
        __int64 a3,
        bool *a4)
{
  _BYTE *v4; // rbp
  __int64 v5; // rbx
  _BYTE *v6; // rbp
  int v7; // eax
  _BYTE *v8; // rbp
  __int64 v9; // rbx
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  _BYTE v13[32]; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v14; // [rsp+20h] [rbp-68h] BYREF
  const winrt::hresult_error *v15; // [rsp+28h] [rbp-60h] BYREF
  const wil::ResultException *v16; // [rsp+30h] [rbp-58h] BYREF
  const stdext::bad_alloc *v17; // [rsp+38h] [rbp-50h] BYREF
  const std::out_of_range *v18; // [rsp+40h] [rbp-48h] BYREF
  const std::invalid_argument *v19; // [rsp+48h] [rbp-40h] BYREF
  const wil::ResultException *v20; // [rsp+50h] [rbp-38h] BYREF
  const stdext::bad_alloc *v21; // [rsp+58h] [rbp-30h] BYREF
  const std::out_of_range *v22; // [rsp+60h] [rbp-28h] BYREF
  const std::invalid_argument *v23; // [rsp+68h] [rbp-20h] BYREF
  const stdext::exception *v24; // [rsp+70h] [rbp-18h] BYREF
  const struct winrt::hresult_error *v25; // [rsp+90h] [rbp+8h]
  const struct stdext::exception *v26; // [rsp+90h] [rbp+8h]
  const struct stdext::exception *v27; // [rsp+90h] [rbp+8h]
  const struct stdext::exception *v28; // [rsp+90h] [rbp+8h]
  const struct winrt::hresult_error *v29; // [rsp+90h] [rbp+8h]
  const struct stdext::exception *v30; // [rsp+90h] [rbp+8h]
  const struct stdext::exception *v31; // [rsp+90h] [rbp+8h]
  const struct stdext::exception *v32; // [rsp+90h] [rbp+8h]
  const struct stdext::exception *v33; // [rsp+90h] [rbp+8h]
  unsigned __int16 *v34; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v35; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v36; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v37; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v38; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v39; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v40; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v41; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v42; // [rsp+98h] [rbp+10h]
  int v43; // [rsp+A8h] [rbp+20h] BYREF

  if ( wil::g_pfnResultFromCaughtException )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v16 )
    {
      v10 = v13;
      v4 = v10;
      v5 = *((_QWORD *)v10 + 6);
      if ( (*(_BYTE *)(v5 + 20) & 8) != 0 )
      {
        return;
      }
      **((_BYTE **)v4 + 20) = 1;
      wil::details::MaybeGetExceptionString(
        (wil::details *)v5,
        *((const struct wil::ResultException **)v4 + 18),
        *((unsigned __int16 **)v4 + 19));
      *((_DWORD *)v4 + 42) = *(_DWORD *)(v5 + 24);
      return;
    }
    catch ( const winrt::hresult_error *v14 )
    {
      wil::details::MaybeGetExceptionString(v14, v25, v34);
      winrt::hresult_error::to_abi(v14, &v43);
      return;
    }
    catch ( const stdext::bad_alloc *v17 )
    {
      wil::details::MaybeGetExceptionString(v17, v26, v35);
      return;
    }
    catch ( const std::out_of_range *v18 )
    {
      wil::details::MaybeGetExceptionString(v18, v27, v36);
      return;
    }
    catch ( const std::invalid_argument *v19 )
    {
      wil::details::MaybeGetExceptionString(v19, v28, v37);
      return;
    }
    catch ( ... )
    {
      v11 = v13;
      v6 = v11;
      v7 = wil::details::RecognizeCaughtExceptionFromCallback(
             *((wil::details **)v11 + 18),
             *((unsigned __int16 **)v11 + 19));
      *((_DWORD *)v6 + 42) = v7;
      if ( v7 < 0 )
      {
        return;
      }
      return;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v20 )
  {
    v12 = v13;
    v8 = v12;
    v9 = *((_QWORD *)v12 + 10);
    if ( (*(_BYTE *)(v9 + 20) & 8) != 0 )
    {
      return;
    }
    **((_BYTE **)v8 + 20) = 1;
    wil::details::MaybeGetExceptionString(
      (wil::details *)v9,
      *((const struct wil::ResultException **)v8 + 18),
      *((unsigned __int16 **)v8 + 19));
    *((_DWORD *)v8 + 42) = *(_DWORD *)(v9 + 24);
    return;
  }
  catch ( const winrt::hresult_error *v15 )
  {
    wil::details::MaybeGetExceptionString(v15, v29, v38);
    winrt::hresult_error::to_abi(v15, &v43);
    return;
  }
  catch ( const stdext::bad_alloc *v21 )
  {
    wil::details::MaybeGetExceptionString(v21, v30, v39);
    return;
  }
  catch ( const std::out_of_range *v22 )
  {
    wil::details::MaybeGetExceptionString(v22, v31, v40);
    return;
  }
  catch ( const std::invalid_argument *v23 )
  {
    wil::details::MaybeGetExceptionString(v23, v32, v41);
    return;
  }
  catch ( const stdext::exception *v24 )
  {
    wil::details::MaybeGetExceptionString(v24, v33, v42);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
