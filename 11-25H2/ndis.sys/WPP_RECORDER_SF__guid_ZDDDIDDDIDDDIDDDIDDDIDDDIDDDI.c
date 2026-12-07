/*
 * XREFs of WPP_RECORDER_SF__guid_ZDDDIDDDIDDDIDDDIDDDIDDDIDDDI
 * Callers:
 *     ?ndisTraceNicAutoPowerSaver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF__guid_ZDDDIDDDIDDDIDDDIDDDIDDDIDDDI(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned __int16 *a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        ...)
{
  const wchar_t *v31; // rdi
  const wchar_t *v32; // rbx
  __int64 v34; // rdx
  const wchar_t *v35; // rcx
  const wchar_t *v36; // rax
  __int64 v37; // rax
  __int64 v39; // [rsp+340h] [rbp+98h] BYREF
  va_list va; // [rsp+340h] [rbp+98h]
  __int64 v41; // [rsp+348h] [rbp+A0h] BYREF
  va_list va1; // [rsp+348h] [rbp+A0h]
  __int64 v43; // [rsp+350h] [rbp+A8h] BYREF
  va_list va2; // [rsp+350h] [rbp+A8h]
  va_list va3; // [rsp+358h] [rbp+B0h] BYREF

  va_start(va3, a31);
  va_start(va2, a31);
  va_start(va1, a31);
  va_start(va, a31);
  v39 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v41 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v43 = va_arg(va3, _QWORD);
  v31 = L"NULL";
  v32 = a7;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a7 )
    {
      v34 = *a7;
      if ( *a7 )
      {
        v35 = (const wchar_t *)*((_QWORD *)a7 + 1);
        goto LABEL_8;
      }
    }
    else
    {
      v34 = 8LL;
    }
    v35 = L"NULL";
    if ( !a7 )
    {
      v36 = L"\b";
      goto LABEL_10;
    }
LABEL_8:
    v36 = a7;
LABEL_10:
    ndisWppFastTraceMessage(
      &WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
      0x2Du,
      a6,
      16LL,
      v36,
      2LL,
      v35,
      v34,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      8LL,
      &a12,
      4LL,
      &a13,
      4LL,
      &a14,
      4LL,
      &a15,
      8LL,
      &a16,
      4LL,
      &a17,
      4LL,
      &a18,
      4LL,
      &a19,
      8LL,
      &a20,
      4LL,
      &a21,
      4LL,
      &a22,
      4LL,
      &a23,
      8LL,
      &a24,
      4LL,
      &a25,
      4LL,
      &a26,
      4LL,
      &a27,
      8LL,
      &a28,
      4LL,
      &a29,
      4LL,
      &a30,
      4LL,
      &a31,
      8LL,
      va,
      4LL,
      va1,
      4LL,
      va2,
      4LL,
      va3);
  }
  if ( a7 )
  {
    v37 = *a7;
    if ( *a7 )
    {
      v31 = (const wchar_t *)*((_QWORD *)a7 + 1);
      return WppAutoLogTrace(
               AutoLogContext,
               4u,
               0xFu,
               (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
               0x2Du,
               a6,
               16LL,
               v32,
               2LL,
               v31,
               v37,
               &a8,
               4LL,
               &a9,
               4LL,
               &a10,
               4LL,
               &a11,
               8LL,
               &a12,
               4LL,
               &a13,
               4LL,
               &a14,
               4LL,
               &a15,
               8LL,
               &a16,
               4LL,
               &a17,
               4LL,
               &a18,
               4LL,
               &a19,
               8LL,
               &a20,
               4LL,
               &a21,
               4LL,
               &a22,
               4LL,
               &a23,
               8LL,
               &a24,
               4LL,
               &a25,
               4LL,
               &a26,
               4LL,
               &a27,
               8LL,
               &a28,
               4LL,
               &a29,
               4LL,
               &a30,
               4LL,
               &a31,
               8LL,
               va,
               4LL,
               va1,
               4LL);
    }
  }
  else
  {
    v37 = 8LL;
  }
  if ( !a7 )
  {
    v32 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xFu,
           (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
           0x2Du,
           a6,
           16LL,
           v32,
           2LL,
           v31,
           v37,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           4LL,
           &a11,
           8LL,
           &a12,
           4LL,
           &a13,
           4LL,
           &a14,
           4LL,
           &a15,
           8LL,
           &a16,
           4LL,
           &a17,
           4LL,
           &a18,
           4LL,
           &a19,
           8LL,
           &a20,
           4LL,
           &a21,
           4LL,
           &a22,
           4LL,
           &a23,
           8LL,
           &a24,
           4LL,
           &a25,
           4LL,
           &a26,
           4LL,
           &a27,
           8LL,
           &a28,
           4LL,
           &a29,
           4LL,
           &a30,
           4LL,
           &a31,
           8LL,
           va,
           4LL,
           va1,
           4LL);
}
