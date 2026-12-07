/*
 * XREFs of ?Initialize@CCommandBuffer@@QEAAJPEAUID2D1PrivateCompositorBuffer@@II@Z
 * Callers:
 *     ?Create@CPrimitiveGroupDrawListGenerator@@SAJPEAUID2D1PrivateCompositorBuffer@@0AEBV?$span@PEAVIBitmapResource@@$0?0@gsl@@1AEBV?$span@PEAVCPrimitiveColor@@$0?0@4@PEAPEAV1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_272353594@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memcpy_0
 */

__int64 __fastcall CCommandBuffer::Initialize(
        CCommandBuffer *this,
        struct ID2D1PrivateCompositorBuffer *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // r12d
  char *v9; // rbp
  unsigned int v10; // ebx
  const void *v11; // rax
  unsigned int v12; // r15d
  __int64 v13; // rsi
  char *v14; // r14
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // [rsp+40h] [rbp-48h] BYREF
  int v25[17]; // [rsp+44h] [rbp-44h] BYREF
  int v26; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+18h]
  unsigned int v28; // [rsp+A8h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v6 = (*(__int64 (__fastcall **)(struct ID2D1PrivateCompositorBuffer *))(*(_QWORD *)a2 + 32LL))(a2);
  if ( v6 == 144 * (v6 / 0x90uLL) )
  {
    v8 = (*(unsigned int (__fastcall **)(struct ID2D1PrivateCompositorBuffer *))(*(_QWORD *)a2 + 32LL))(a2) / 0x90;
    v9 = (char *)operator new[](saturated_mul(v8, 0x90uLL));
    if ( v9 )
    {
      v10 = (*(__int64 (__fastcall **)(struct ID2D1PrivateCompositorBuffer *))(*(_QWORD *)a2 + 32LL))(a2);
      v11 = (const void *)(*(__int64 (__fastcall **)(struct ID2D1PrivateCompositorBuffer *))(*(_QWORD *)a2 + 24LL))(a2);
      memcpy_0(v9, v11, v10);
      v12 = 0;
      v7 = 0;
      if ( v8 )
      {
        while ( 1 )
        {
          v13 = 144LL * v12;
          v14 = &v9[v13];
          if ( *(_DWORD *)&v9[v13] > 3u || *((_DWORD *)v14 + 3) > 7u )
          {
            break;
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_272353594>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_272353594>::GetImpl'::`2'::impl) )
          {
            if ( !*(_DWORD *)&v9[v13 + 20] )
            {
              v20 = 70;
              goto LABEL_26;
            }
            v15 = *(unsigned int *)&v9[v13 + 20] * (unsigned __int64)(unsigned int)(100 * *(_DWORD *)&v9[v13] + 48);
            if ( v15 > 0xFFFFFFFF
              || (v16 = *(_DWORD *)&v9[v13 + 16], v16 + (unsigned int)v15 < v16)
              || v16 + (unsigned int)v15 > v27 )
            {
              v20 = 85;
              goto LABEL_26;
            }
            v17 = *((_DWORD *)v14 + 3);
            if ( v17 )
            {
              v18 = *(_DWORD *)&v9[v13 + 8] + v17;
              if ( v18 < *(_DWORD *)&v9[v13 + 8] || v18 > v28 )
              {
                v20 = 95;
                goto LABEL_26;
              }
            }
          }
          if ( ++v12 >= v8 )
          {
            goto LABEL_17;
          }
        }
        if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 16LL) )
        {
          v26 = *((_DWORD *)v14 + 3);
          v24 = v8;
          v25[0] = v22;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v21,
            byte_1803D18E5,
            v22,
            v23,
            (__int64)v25,
            (__int64)&v24,
            (__int64)&v26);
        }
        v20 = 62;
LABEL_26:
        v7 = -2147024809;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, v20, 0LL);
        operator delete(v9);
      }
      else
      {
LABEL_17:
        *((_DWORD *)this + 2) = v8;
        *(_QWORD *)this = v9;
      }
    }
    else
    {
      v7 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x29u, 0LL);
    }
  }
  else
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x24u, 0LL);
  }
  return v7;
}
