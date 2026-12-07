/*
 * XREFs of ?ResultFromCaughtException_WinRt@details@wil@@YAJPEA_W_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0
 */

void __fastcall __noreturn wil::details::ResultFromCaughtException_WinRt(
        wil::details *this,
        wchar_t *a2,
        __int64 a3,
        bool *a4)
{
  wchar_t **v4; // rbp
  wchar_t *v5; // rbx
  _BYTE *v6; // rbp
  int v7; // eax
  wchar_t **v8; // rbp
  wchar_t *v9; // rbx
  wchar_t **v10; // rdx
  _BYTE *v11; // rdx
  wchar_t **v12; // rdx
  _BYTE v13[32]; // [rsp+0h] [rbp-68h] BYREF
  const wil::ResultException *v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF
  const std::bad_alloc *v16; // [rsp+30h] [rbp-38h] BYREF
  const wil::ResultException *v17; // [rsp+38h] [rbp-30h] BYREF
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  const std::bad_alloc *v19; // [rsp+48h] [rbp-20h] BYREF
  std::exception *v20; // [rsp+50h] [rbp-18h] BYREF
  wchar_t *v21; // [rsp+70h] [rbp+8h]
  wchar_t *v22; // [rsp+70h] [rbp+8h]
  wchar_t *v23; // [rsp+70h] [rbp+8h]
  wchar_t *v24; // [rsp+78h] [rbp+10h]
  wchar_t *v25; // [rsp+78h] [rbp+10h]
  wchar_t *v26; // [rsp+78h] [rbp+10h]
  _BYTE *v27; // [rsp+80h] [rbp+18h]
  _BYTE *v28; // [rsp+80h] [rbp+18h]

  if ( wil::g_pfnResultFromCaughtException )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v14 )
    {
      v10 = (wchar_t **)v13;
      v4 = v10;
      v5 = v10[4];
      if ( (v5[14] & 8) != 0 )
      {
        return;
      }
      wil::details::MaybeGetExceptionString((wil::details *)v5, v4[14], v4[15]);
      *((_DWORD *)v4 + 34) = *((_DWORD *)v5 + 8);
      return;
    }
    catch ( Platform::Exception *v15 )
    {
      *v27 = 1;
      __abi_translateCurrentException();
    }
    catch ( const std::bad_alloc *v16 )
    {
      wil::details::MaybeGetExceptionString(v16, v21, v24);
      return;
    }
    catch ( ... )
    {
      v11 = v13;
      v6 = v11;
      v7 = wil::details::RecognizeCaughtExceptionFromCallback(*((wil::details **)v11 + 14), *((wchar_t **)v11 + 15));
      *((_DWORD *)v6 + 34) = v7;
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
  catch ( const wil::ResultException *v17 )
  {
    v12 = (wchar_t **)v13;
    v8 = v12;
    v9 = v12[7];
    if ( (v9[14] & 8) != 0 )
    {
      return;
    }
    wil::details::MaybeGetExceptionString((wil::details *)v9, v8[14], v8[15]);
    *((_DWORD *)v8 + 34) = *((_DWORD *)v9 + 8);
    return;
  }
  catch ( Platform::Exception *v18 )
  {
    *v28 = 1;
    __abi_translateCurrentException();
  }
  catch ( const std::bad_alloc *v19 )
  {
    wil::details::MaybeGetExceptionString(v19, v22, v25);
    return;
  }
  catch ( std::exception *v20 )
  {
    wil::details::MaybeGetExceptionString(v20, v23, v26);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
