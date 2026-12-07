/*
 * XREFs of ?Initialize@CCommandBuffer@@QEAAJPEAUID2D1PrivateCompositorBuffer@@II@Z
 * Callers:
 *     ?Create@CPrimitiveGroupDrawListGenerator@@SAJPEAUID2D1PrivateCompositorBuffer@@0AEBV?$span@PEAVIBitmapResource@@$0?0@gsl@@1AEBV?$span@PEAVCPrimitiveColor@@$0?0@4@PEAPEAV1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_742115642@@@details@wil@@QEAA_NXZ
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
  unsigned int v7; // esi
  unsigned int v8; // r15d
  char *v9; // r12
  unsigned int v10; // ebx
  const void *v11; // rax
  unsigned int v12; // ebp
  char *v13; // rbx
  int *v14; // r14
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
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
      while ( v12 < v8 )
      {
        v13 = &v9[144 * v12];
        v14 = (int *)(v13 + 12);
        if ( *(_DWORD *)v13 > 3u || (unsigned int)*v14 > 7 )
        {
          if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 16LL) )
          {
            v26 = *v14;
            v24 = v8;
            v25[0] = v21;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v20,
              byte_18041D1A7,
              v21,
              v22,
              (__int64)v25,
              (__int64)&v24,
              (__int64)&v26);
          }
          v19 = 62;
          goto LABEL_25;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_742115642>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_742115642>::GetImpl'::`2'::impl) )
        {
          if ( !*((_DWORD *)v13 + 5) )
          {
            v19 = 70;
            goto LABEL_25;
          }
          v15 = *((unsigned int *)v13 + 5) * (unsigned __int64)(unsigned int)(100 * *(_DWORD *)v13 + 48);
          if ( v15 > 0xFFFFFFFF
            || (v16 = *((_DWORD *)v13 + 4), v16 + (unsigned int)v15 < v16)
            || v16 + (unsigned int)v15 > v27 )
          {
            v19 = 85;
            goto LABEL_25;
          }
          v17 = *v14;
          if ( *v14 )
          {
            v18 = *((_DWORD *)v13 + 2);
            if ( v17 + v18 < v18 || v17 + v18 > v28 )
            {
              v19 = 95;
LABEL_25:
              v7 = -2147024809;
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, v19, 0LL);
              operator delete(v9);
              return v7;
            }
          }
        }
        ++v12;
      }
      *((_DWORD *)this + 2) = v8;
      *(_QWORD *)this = v9;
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
