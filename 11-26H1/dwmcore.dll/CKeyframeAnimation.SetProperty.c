/*
 * XREFs of ?SetProperty@CKeyframeAnimation@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?AdjustAllKeyframeTime@CKeyframeAnimation@@AEAAXM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetInitialDelay@CKeyframeAnimation@@AEAAJM@Z
 *     ?SetPlaybackRate@CKeyframeAnimation@@AEAAXM@Z
 *     ?SetProgress@CKeyframeAnimation@@AEAAXM@Z
 *     ?UpdatePlaybackState@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationPlaybackState@@_N_K@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall CKeyframeAnimation::SetProperty(__int64 a1, int a2, int a3, float *a4)
{
  double v4; // xmm2_8
  __int64 v6; // rax
  signed __int32 updated; // eax
  unsigned __int32 v9; // ebx
  float v10; // xmm6_4
  signed __int32 v11; // eax
  unsigned __int32 v12; // edi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int8 *v16; // rdx
  int v17; // r11d
  float v18; // xmm4_4
  int v19[4]; // [rsp+30h] [rbp-28h] BYREF
  float v20; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 == 18 )
  {
    switch ( a2 )
    {
      case 24:
        v6 = *(_QWORD *)(a1 + 336);
        *(float *)(a1 + 440) = fminf(fmaxf(*a4, 0.0), 1.0);
        if ( *(_BYTE *)(v6 + 294) )
        {
          if ( *(_DWORD *)(a1 + 444) )
          {
            updated = CKeyframeAnimation::UpdatePlaybackState(a1, 0, 0, 0LL);
            v9 = updated;
            if ( updated < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x83Cu, 0LL);
              return v9;
            }
          }
        }
        return 0LL;
      case 31:
        CKeyframeAnimation::SetPlaybackRate((CKeyframeAnimation *)a1, *a4);
        return 0LL;
      case 33:
        CKeyframeAnimation::SetProgress((CKeyframeAnimation *)a1, *a4);
        return 0LL;
    }
    goto LABEL_28;
  }
  if ( a3 == 42 )
  {
    if ( a2 == 16 )
    {
      v10 = *a4;
      if ( *a4 <= 0.0 )
      {
        return 0LL;
      }
      v11 = CKeyframeAnimation::SetInitialDelay(
              (CKeyframeAnimation *)a1,
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)a4),
              v4);
      v12 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x845u, 0LL);
        return v12;
      }
      if ( !*(_DWORD *)(a1 + 220) || (unsigned int)dword_1803F78C0 <= 4 || !tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
      {
        return 0LL;
      }
      v20 = v10;
      v16 = (unsigned __int8 *)&unk_1803CF8E4;
      v19[0] = v14;
LABEL_27:
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        v16,
        v14,
        v15,
        (__int64)v19,
        (__int64)&v20);
      return 0LL;
    }
    if ( a2 == 30 )
    {
      if ( *a4 < 1.0 )
      {
        return 0LL;
      }
      CKeyframeAnimation::AdjustAllKeyframeTime((CKeyframeAnimation *)a1, *a4, v4);
      if ( !*(_DWORD *)(a1 + 220) || (unsigned int)dword_1803F78C0 <= 4 || !tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
      {
        return 0LL;
      }
      v20 = v18;
      v16 = (unsigned __int8 *)&unk_1803CF985;
      v19[0] = v17;
      goto LABEL_27;
    }
  }
LABEL_28:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x875u, 0LL);
  return 2147942487LL;
}
