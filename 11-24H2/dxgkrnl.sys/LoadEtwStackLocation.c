/*
 * XREFs of LoadEtwStackLocation
 * Callers:
 *     DpiDispatchInternalIoctl
 *     DpiDispatchIoctl
 *     DpiDispatchPnp
 *     DpiDispatchPower
 *     DpiDispatchSystemControl
 * Callees:
 *     memset
 */

_BYTE *__fastcall LoadEtwStackLocation(_BYTE *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __m128i v5; // xmm1
  __int128 v6; // xmm0
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  __int64 v9; // rcx
  char v10; // dl
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  __int128 v14; // [rsp+30h] [rbp-40h]

  memset(a1, 0, 0x48uLL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = *(__m128i *)&CurrentStackLocation->MajorFunction;
  v6 = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  v7 = *(__m128i *)(&CurrentStackLocation->Parameters.SetQuota + 6);
  v8 = *(__m128i *)&CurrentStackLocation->FileObject;
  v9 = *(_QWORD *)&CurrentStackLocation->MajorFunction;
  v10 = _mm_cvtsi128_si32(*(__m128i *)&CurrentStackLocation->MajorFunction);
  v11 = *(_QWORD *)&CurrentStackLocation->MajorFunction;
  *((_QWORD *)a1 + 6) = v8.m128i_i64[0];
  v12 = v11 >> 8;
  v14 = v6;
  *a1 = v10;
  *(_QWORD *)&v6 = CurrentStackLocation->Context;
  a1[2] = BYTE2(v9);
  *((_QWORD *)a1 + 8) = v6;
  a1[1] = v12;
  a1[3] = BYTE3(v9);
  *((_QWORD *)a1 + 7) = _mm_srli_si128(v8, 8).m128i_u64[0];
  *((_QWORD *)a1 + 5) = _mm_srli_si128(v7, 8).m128i_u64[0];
  if ( v10 != 27 )
  {
    return a1;
  }
  if ( (unsigned __int8)v12 > 0xCu )
  {
    switch ( (unsigned __int8)v12 )
    {
      case 0xFu:
      case 0x10u:
        *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
        *((_QWORD *)a1 + 2) = v14;
        *((_DWORD *)a1 + 6) = DWORD2(v14);
        *((_DWORD *)a1 + 7) = v7.m128i_i32[0];
        return a1;
      case 0x12u:
        a1[8] = v5.m128i_i8[8];
        return a1;
      case 0x13u:
LABEL_19:
        *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
        return a1;
    }
    if ( (unsigned __int8)v12 != 22 )
    {
      return a1;
    }
    a1[8] = v5.m128i_i8[8];
LABEL_18:
    *((_DWORD *)a1 + 3) = v14;
    return a1;
  }
  if ( (unsigned __int8)v12 == 12 )
  {
    *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
    goto LABEL_18;
  }
  if ( !(_BYTE)v12 )
  {
    goto LABEL_19;
  }
  switch ( (unsigned __int8)v12 )
  {
    case 1u:
      *((_QWORD *)a1 + 1) = v5.m128i_i64[1];
      return a1;
    case 2u:
    case 3u:
      *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
      *((_DWORD *)a1 + 3) = v14;
      *((_DWORD *)a1 + 4) = DWORD2(v14);
      *((_DWORD *)a1 + 5) = DWORD2(v14);
      *((_DWORD *)a1 + 6) = v7.m128i_i32[0];
      return a1;
    case 7u:
      goto LABEL_19;
    case 8u:
      *((_QWORD *)a1 + 1) = v5.m128i_i64[1];
      *((_DWORD *)a1 + 4) = v14;
      *((_QWORD *)a1 + 3) = *((_QWORD *)&v14 + 1);
      *((_QWORD *)a1 + 4) = v7.m128i_i64[0];
      break;
  }
  return a1;
}
