/*
 * XREFs of ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEA_W_KPEA_N@Z @ 0x180189AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x1800561C0 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall wil::details::ResultFromCaughtExceptionInternal(int *a1, _WORD *a2, __int64 a3, _BYTE *a4)
{
  int v8; // eax
  int *result; // rax
  int v10; // eax
  __int64 v11; // rdx
  wchar_t **v12; // rbp
  wil *v13; // rcx
  __int64 v14; // rbx
  const struct wil::FailureInfo *v15; // r9
  unsigned __int64 v16; // r9
  _DWORD *v17; // rbp
  unsigned __int64 v18; // r8
  int v19; // eax
  wchar_t **v20; // rbp
  wil *v21; // rcx
  __int64 v22; // rbx
  const struct wil::FailureInfo *v23; // r9
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // r9
  _BYTE *v26; // rdx
  _BYTE *v27; // rdx
  _BYTE *v28; // rdx
  _BYTE v29[32]; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v30; // [rsp+20h] [rbp-68h] BYREF
  const wil::ResultException *v31; // [rsp+28h] [rbp-60h] BYREF
  const std::bad_alloc *v32; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v33; // [rsp+38h] [rbp-50h] BYREF
  std::exception *v34; // [rsp+40h] [rbp-48h] BYREF
  __int64 v35; // [rsp+48h] [rbp-40h]
  int v36; // [rsp+50h] [rbp-38h]
  int *v37; // [rsp+90h] [rbp+8h]
  _DWORD *v38; // [rsp+90h] [rbp+8h]
  const struct std::exception *v39; // [rsp+98h] [rbp+10h]
  const struct std::exception *v40; // [rsp+98h] [rbp+10h]
  const struct std::exception *v41; // [rsp+98h] [rbp+10h]
  wchar_t *v42; // [rsp+A0h] [rbp+18h]
  wchar_t *v43; // [rsp+A0h] [rbp+18h]
  wchar_t *v44; // [rsp+A0h] [rbp+18h]

  if ( a2 )
    *a2 = 0;
  *a4 = 0;
  if ( g_pfnResultFromCaughtException_CppWinRt )
  {
    v8 = g_pfnResultFromCaughtException_CppWinRt(a2, a3, a4);
    if ( v8 < 0 )
      goto LABEL_5;
  }
  if ( g_pfnResultFromCaughtException_WinRt )
  {
    v8 = g_pfnResultFromCaughtException_WinRt(a2, a3, a4);
LABEL_5:
    *a1 = v8;
    a1[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)v8);
    a1[2] = 0;
    return a1;
  }
  if ( wil::g_pfnResultFromCaughtException )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v30 )
    {
      v26 = v29;
      v12 = (wchar_t **)v26;
      **((_BYTE **)v26 + 21) = 1;
      v13 = (wil *)*((_QWORD *)v26 + 19);
      v14 = *((_QWORD *)v26 + 4);
      if ( v13 )
        wil::GetFailureLogString(v13, v12[20], v14 + 24, v15);
      *((_DWORD *)v12 + 18) = *(_DWORD *)(v14 + 32);
      *((_DWORD *)v12 + 19) = *(_DWORD *)(v14 + 36);
      *((_DWORD *)v12 + 20) = (unsigned __int8)(*(_BYTE *)(v14 + 28) & 8) >> 3;
      result = v37;
      *(_QWORD *)v37 = v35;
      v37[2] = v36;
      return result;
    }
    catch ( const std::bad_alloc *v32 )
    {
      wil::details::MaybeGetExceptionString(v32, v39, v42, v16);
      LODWORD(v35) = -2147024882;
      HIDWORD(v35) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
      v36 = 0;
      result = v37;
      *(_QWORD *)v37 = v35;
      v37[2] = v36;
      return result;
    }
    catch ( ... )
    {
      v27 = v29;
      v17 = v27;
      v19 = wil::details::RecognizeCaughtExceptionFromCallback(
              *((wil::details **)v27 + 19),
              *((wchar_t **)v27 + 20),
              v18);
      if ( v19 < 0 )
      {
        v17[18] = v19;
        v17[19] = wil::details::HrToNtStatus((wil::details *)(unsigned int)v19);
        v17[20] = 0;
        result = v37;
        *(_QWORD *)v37 = v35;
        v37[2] = v36;
        return result;
      }
      goto LABEL_10;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v31 )
  {
    v28 = v29;
    v20 = (wchar_t **)v28;
    **((_BYTE **)v28 + 21) = 1;
    v21 = (wil *)*((_QWORD *)v28 + 19);
    v22 = *((_QWORD *)v28 + 5);
    if ( v21 )
      wil::GetFailureLogString(v21, v20[20], v22 + 24, v23);
    *((_DWORD *)v20 + 18) = *(_DWORD *)(v22 + 32);
    *((_DWORD *)v20 + 19) = *(_DWORD *)(v22 + 36);
    *((_DWORD *)v20 + 20) = (unsigned __int8)(*(_BYTE *)(v22 + 28) & 8) >> 3;
    result = v37;
    *(_QWORD *)v37 = v35;
    v37[2] = v36;
    return result;
  }
  catch ( const std::bad_alloc *v33 )
  {
    wil::details::MaybeGetExceptionString(v33, v40, v43, v24);
    LODWORD(v35) = -2147024882;
    HIDWORD(v35) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    v36 = 0;
    result = v37;
    *(_QWORD *)v37 = v35;
    v37[2] = v36;
    return result;
  }
  catch ( std::exception *v34 )
  {
    wil::details::MaybeGetExceptionString(v34, v41, v44, v25);
    LODWORD(v35) = -2147024322;
    HIDWORD(v35) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v36 = 0;
    result = v37;
    *(_QWORD *)v37 = v35;
    v37[2] = v36;
    return result;
  }
  catch ( ... )
  {
LABEL_10:
    *v38 = 0;
    v10 = wil::details::HrToNtStatus(0LL);
    *(_DWORD *)(v11 + 4) = v10;
    *(_DWORD *)(v11 + 8) = 0;
    return (int *)v11;
  }
  return result;
}
