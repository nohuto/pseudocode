/*
 * XREFs of ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x18003E1B4
 * Callers:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003C188 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x18003D3F4 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@4444@Z @ 0x180006398 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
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
  unsigned int *v8; // r15
  unsigned int *v10; // r12
  char *v11; // rax
  __m128i v12; // xmm1
  unsigned __int64 v13; // rdi
  unsigned __int32 v14; // eax
  unsigned int v15; // esi
  bool v16; // r13
  unsigned __int64 v17; // rax
  int v18; // ebx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // eax
  unsigned __int64 v24; // xmm1_8
  unsigned __int64 v25; // rax
  unsigned int *v26; // rax
  bool v27; // cc
  void *v28; // rdx
  unsigned __int64 v29; // [rsp+60h] [rbp-10h]
  char v30; // [rsp+B8h] [rbp+48h] BYREF
  char v31; // [rsp+C0h] [rbp+50h] BYREF
  char v32; // [rsp+C8h] [rbp+58h] BYREF

  v32 = a4;
  v31 = a3;
  v30 = a2;
  v8 = a7;
  v10 = a8;
  *a7 = -1;
  *v10 = 0;
  v11 = (char *)*((_QWORD *)this + 9);
  if ( !v11 )
    v11 = (char *)this + 40;
  v29 = *((_QWORD *)v11 + 2);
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
    v23 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 8));
    if ( (unsigned int)v13 < v23 )
      v15 = v23;
    LODWORD(v13) = v15;
  }
  if ( a4 )
  {
    v24 = _mm_srli_si128(v12, 8).m128i_u64[0];
    v25 = HIDWORD(v24);
    if ( v15 >= HIDWORD(v24) )
      LODWORD(v25) = v15;
    v15 = v25;
    LODWORD(v13) = v25;
  }
  v16 = a5;
  if ( a5 )
  {
    if ( v15 < (unsigned int)v29 )
      v15 = v29;
    LODWORD(v13) = v15;
  }
  if ( a6 )
  {
    v17 = HIDWORD(v29);
    if ( v15 >= HIDWORD(v29) )
      LODWORD(v17) = v15;
    v15 = v17;
    LODWORD(v13) = v17;
  }
  v18 = *(_DWORD *)this;
  v19 = GetTickCount64() - v18;
  if ( v15 == -1 )
  {
    v20 = (unsigned int)a7;
    *v10 = (unsigned int)a7;
    *v8 = -1;
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x400) != 0
      && (qword_1804793D0 & 0x400) == qword_1804793D0 )
    {
      v26 = (unsigned int *)((char *)this + 8);
      v27 = *((_QWORD *)this + 4) <= 7uLL;
      a5 = v16;
      if ( !v27 )
        v26 = *(unsigned int **)v26;
      v28 = &unk_18040D07E;
      goto LABEL_38;
    }
  }
  else
  {
    if ( v19 < (unsigned int)v13 )
    {
      *v10 = (unsigned int)a7;
      *v8 = v13 - v19;
      return;
    }
    *v8 = 0;
    *v10 = 0;
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x400) != 0
      && (qword_1804793D0 & 0x400) == qword_1804793D0 )
    {
      v26 = (unsigned int *)((char *)this + 8);
      v27 = *((_QWORD *)this + 4) <= 7uLL;
      a5 = v16;
      if ( !v27 )
        v26 = *(unsigned int **)v26;
      v28 = &unk_18040CFDE;
LABEL_38:
      a7 = v26;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v20,
        (__int64)v28,
        v21,
        v22,
        (const wchar_t **)&a7,
        (__int64)&v30,
        (__int64)&v31,
        (__int64)&v32,
        (__int64)&a5,
        (__int64)&a6);
    }
  }
}
