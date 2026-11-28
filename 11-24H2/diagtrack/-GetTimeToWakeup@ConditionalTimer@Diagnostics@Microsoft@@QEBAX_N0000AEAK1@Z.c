/*
 * XREFs of ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x18003B8C0
 * Callers:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003A2A8 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x18003B2D0 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@4444@Z @ 0x180005E2C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(
        Microsoft::Diagnostics::ConditionalTimer *this,
        char a2,
        char a3,
        char a4,
        bool a5,
        bool a6,
        unsigned int *a7,
        unsigned int *a8)
{
  unsigned int *v8; // rsi
  unsigned int *v10; // r14
  char *v11; // rax
  __m128i v12; // xmm1
  unsigned __int64 v13; // rbx
  unsigned __int32 v14; // eax
  unsigned int v15; // edi
  bool v16; // r13
  bool v17; // r12
  unsigned int v18; // eax
  unsigned __int64 v19; // xmm1_8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  void *v27; // rdx
  unsigned __int64 v28; // [rsp+60h] [rbp-10h]
  char v29; // [rsp+B8h] [rbp+48h] BYREF
  char v30; // [rsp+C0h] [rbp+50h] BYREF
  char v31; // [rsp+C8h] [rbp+58h] BYREF

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v8 = a7;
  v10 = a8;
  *a7 = -1;
  *v10 = 0;
  v11 = (char *)*((_QWORD *)this + 9);
  if ( !v11 )
    v11 = (char *)this + 40;
  v28 = *((_QWORD *)v11 + 2);
  v12 = *(__m128i *)v11;
  LODWORD(a7) = *((_DWORD *)v11 + 6);
  LODWORD(v13) = _mm_cvtsi128_si32(v12);
  v14 = v13;
  if ( a2 )
  {
    v13 = HIDWORD(v12.m128i_i64[0]);
    if ( v14 >= v12.m128i_i32[1] )
      LODWORD(v13) = v14;
  }
  v15 = v13;
  if ( a3 )
  {
    v22 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 8));
    if ( (unsigned int)v13 < v22 )
      v15 = v22;
    LODWORD(v13) = v15;
  }
  if ( a4 )
  {
    v19 = _mm_srli_si128(v12, 8).m128i_u64[0];
    v20 = HIDWORD(v19);
    if ( v15 >= HIDWORD(v19) )
      LODWORD(v20) = v15;
    v15 = v20;
    LODWORD(v13) = v20;
  }
  v16 = a5;
  if ( a5 )
  {
    if ( v15 < (unsigned int)v28 )
      v15 = v28;
    LODWORD(v13) = v15;
  }
  v17 = a6;
  if ( a6 )
  {
    v21 = HIDWORD(v28);
    if ( v15 >= HIDWORD(v28) )
      LODWORD(v21) = v15;
    v15 = v21;
    LODWORD(v13) = v21;
  }
  v18 = GetTickCount64() - *(_DWORD *)this;
  if ( v15 == -1 )
  {
    *v10 = (unsigned int)a7;
    *v8 = -1;
    if ( (unsigned int)dword_180466348 > 4
      && (qword_180466358 & 0x400) != 0
      && (qword_180466360 & 0x400) == qword_180466360 )
    {
      a5 = v17;
      a6 = v16;
      v23 = (unsigned int *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)this + 8);
      v27 = &unk_1803FDC91;
LABEL_34:
      a7 = v23;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v24,
        (__int64)v27,
        v25,
        v26,
        (const WCHAR **)&a7,
        (__int64)&v29,
        (__int64)&v30,
        (__int64)&v31,
        (__int64)&a6,
        (__int64)&a5);
    }
  }
  else
  {
    if ( v18 < (unsigned int)v13 )
    {
      *v10 = (unsigned int)a7;
      *v8 = v13 - v18;
      return;
    }
    *v8 = 0;
    *v10 = 0;
    if ( (unsigned int)dword_180466348 > 4
      && (qword_180466358 & 0x400) != 0
      && (qword_180466360 & 0x400) == qword_180466360 )
    {
      a5 = v17;
      a6 = v16;
      v23 = (unsigned int *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)this + 8);
      v27 = &unk_1803FDBF1;
      goto LABEL_34;
    }
  }
}
