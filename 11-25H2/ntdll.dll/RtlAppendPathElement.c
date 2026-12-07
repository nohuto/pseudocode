/*
 * XREFs of RtlAppendPathElement
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlMultiAppendUnicodeStringBuffer
 */

NTSTATUS RtlAppendPathElement(ULONG Flags, PRTL_UNICODE_STRING_BUFFER Buffer, PCUNICODE_STRING Source)
{
  __int128 v3; // xmm2
  __int16 v5; // bx
  char v6; // r9
  wchar_t v7; // r11
  wchar_t v8; // di
  __int16 v9; // si
  NTSTATUS result; // eax
  ULONG v11; // r10d
  __int16 v12; // dx
  UNICODE_STRING v13; // xmm1
  unsigned int i; // ecx
  wchar_t *v15; // r14
  wchar_t v16; // r8
  wchar_t v17; // r8
  _WORD *v18; // xmm0_8
  unsigned __int16 v19; // r8
  __int16 v20; // r9
  const WCHAR *v21; // rax
  wchar_t *v22; // rax
  UNICODE_STRING v23; // [rsp+28h] [rbp-39h]
  UNICODE_STRING v24; // [rsp+38h] [rbp-29h]
  __int128 v25; // [rsp+48h] [rbp-19h]
  UNICODE_STRING Sourcea; // [rsp+58h] [rbp-9h] BYREF
  UNICODE_STRING v27; // [rsp+68h] [rbp+7h]
  __int128 v28; // [rsp+78h] [rbp+17h]
  int v29; // [rsp+88h] [rbp+27h] BYREF
  __int16 v30; // [rsp+8Ch] [rbp+2Bh]
  __int16 v31; // [rsp+8Eh] [rbp+2Dh] BYREF

  v3 = RtlpEmptyString;
  v29 = 0;
  v5 = 0;
  v31 = 0;
  v6 = Flags;
  v30 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v24 = (UNICODE_STRING)RtlpEmptyString;
  *(_QWORD *)&v25 = RtlpEmptyString;
  if ( (Flags & 0xFFFFFFFC) != 0 || !Buffer || !Source )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = Flags & 1;
  v12 = v11 != 0 ? 92 : 47;
  if ( !Source->Length )
  {
    return 0;
  }
  v13 = *Source;
  v23 = *Source;
  if ( Buffer->String.Length )
  {
    for ( i = 0; i < 3 && i < Buffer->String.Length >> 1; ++i )
    {
      v15 = Buffer->String.Buffer;
      v16 = v15[i];
      if ( v16 == v12 || v16 == 92 )
      {
        if ( (v6 & 2) != 0 )
        {
          v7 = v15[i];
          LOWORD(v29) = v7;
        }
        else
        {
          v7 = *v15;
          LOWORD(v29) = *v15;
        }
        break;
      }
    }
    v17 = Buffer->String.Buffer[((unsigned __int64)Buffer->String.Length >> 1) - 1];
    if ( v17 == v12 || v17 == 92 )
    {
      v8 = Buffer->String.Buffer[((unsigned __int64)Buffer->String.Length >> 1) - 1];
      HIWORD(v29) = v8;
    }
  }
  v18 = (_WORD *)_mm_srli_si128((__m128i)v13, 8).m128i_u64[0];
  if ( *v18 == v12 || *v18 == 92 )
  {
    v9 = *v18;
    v30 = *v18;
  }
  v19 = _mm_cvtsi128_si32((__m128i)v13);
  v20 = v18[((unsigned __int64)v19 >> 1) - 1];
  if ( v20 == v12 || v20 == 92 )
  {
    v5 = v18[((unsigned __int64)v19 >> 1) - 1];
    v31 = v5;
  }
  if ( v8 )
  {
    if ( !v5 )
    {
      LOWORD(v25) = 2;
      v21 = (const WCHAR *)&v29 + 1;
      if ( v11 )
      {
        v21 = L"\\";
      }
      *((_QWORD *)&v25 + 1) = v21;
      v3 = v25;
    }
    if ( v9 )
    {
      v23.Buffer = v18 + 1;
      v23.MaximumLength -= 2;
      v23.Length = v19 - 2;
      v13 = v23;
    }
  }
  else if ( !v9 )
  {
    v24.Length = 2;
    v24.Buffer = (wchar_t *)L"\\";
    if ( !v11 )
    {
      if ( v5 )
      {
        v22 = (wchar_t *)&v31;
      }
      else
      {
        if ( !v7 )
        {
          goto LABEL_30;
        }
        v22 = (wchar_t *)&v29;
      }
      v24.Buffer = v22;
    }
  }
LABEL_30:
  Sourcea = v24;
  v27 = v13;
  v28 = v3;
  result = RtlMultiAppendUnicodeStringBuffer(Buffer, 3u, &Sourcea);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
