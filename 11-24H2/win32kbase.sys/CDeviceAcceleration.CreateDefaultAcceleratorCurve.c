/*
 * XREFs of ?CreateDefaultAcceleratorCurve@CDeviceAcceleration@@QEAAXPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ReadDefaultAccelerationCurves
 * Callees:
 *     __security_check_cookie
 *     FastGetProfileValue
 *     Feature_1294101818__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CDeviceAcceleration::CreateDefaultAcceleratorCurve(
        CDeviceAcceleration *this,
        struct _UNICODE_STRING *a2)
{
  int ProfileValue; // esi
  int v3; // edi
  bool v6; // zf
  __int128 v7; // xmm1
  __int64 v8; // xmm0_8
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __m128i si128; // xmm0
  __m128i v12; // xmm1
  size_t Size; // [rsp+28h] [rbp-31h]
  size_t Sizea; // [rsp+28h] [rbp-31h]
  _OWORD v15[2]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v16; // [rsp+60h] [rbp+7h]
  _OWORD v17[2]; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+88h] [rbp+2Fh]

  ProfileValue = 0;
  v3 = 0;
  if ( a2 )
  {
    LODWORD(Size) = 40;
    ProfileValue = FastGetProfileValue(a2, 12LL, (const WCHAR *)0x266, 0LL, v17, Size, 0);
    LODWORD(Sizea) = 40;
    v3 = FastGetProfileValue(a2, 12LL, (const WCHAR *)0x267, 0LL, v15, Sizea, 0);
  }
  if ( (unsigned int)Feature_1294101818__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( ProfileValue != 40 || v3 != 40 )
    {
      goto LABEL_11;
    }
    v6 = *(_QWORD *)&v17[0] == 0LL;
  }
  else
  {
    if ( ProfileValue != 40 )
    {
      goto LABEL_11;
    }
    v6 = v3 == 40;
  }
  if ( v6 )
  {
    v7 = v17[1];
    *((_OWORD *)this + 1) = v17[0];
    v8 = v18;
    *((_OWORD *)this + 2) = v7;
    v9 = v15[0];
    *((_QWORD *)this + 6) = v8;
    v10 = v15[1];
    *(_OWORD *)((char *)this + 56) = v9;
    *(_QWORD *)&v9 = v16;
    *(_OWORD *)((char *)this + 72) = v10;
    *((_QWORD *)this + 11) = v9;
    goto LABEL_13;
  }
LABEL_11:
  if ( !*((_BYTE *)this + 8) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v12 = _mm_load_si128((const __m128i *)&_xmm);
    v16 = 29081600LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 28181LL;
    *((_QWORD *)this + 4) = 81920LL;
    *((_QWORD *)this + 5) = 252969LL;
    *((_QWORD *)this + 6) = 2621440LL;
    *(__m128i *)((char *)this + 56) = si128;
    si128.m128i_i64[0] = v16;
    *(__m128i *)((char *)this + 72) = v12;
    *((_QWORD *)this + 11) = si128.m128i_i64[0];
  }
LABEL_13:
  *((_BYTE *)this + 8) = 1;
}
