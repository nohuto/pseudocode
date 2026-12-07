/*
 * XREFs of ?_UpdateInteractionOutput@CInteractionContextWrapper@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@PEAUInteractionOutput@@@Z
 * Callers:
 *     ?GetBufferedOutputRaw@CInteractionContextWrapper@@UEAAI_K0PEAUInteractionOutput@@@Z
 *     ?InteractionContextCallback@CInteractionContextWrapper@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444444444444444@Z
 *     ?CalculatePrediction@CInteractionContextTransformHelper@@QEAAXAEBUINTERACTION_CONTEXT_OUTPUT@@PEBUMANIPULATION_TRANSFORM@@PEBUtagRECT@@IMMPEAM3@Z
 *     ?Query@CPointerDeviceCache@@SAAEBUDEVICE_INFO@@PEAX@Z
 *     __security_check_cookie
 */

void __fastcall CInteractionContextWrapper::_UpdateInteractionOutput(
        CInteractionContextWrapper *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2,
        struct InteractionOutput *a3,
        __int64 a4)
{
  const struct MANIPULATION_TRANSFORM *v5; // rsi
  int v8; // ecx
  float v9; // xmm0_4
  float v10; // xmm6_4
  float v11; // xmm7_4
  const struct DEVICE_INFO *v12; // rax
  const struct tagRECT *v13; // r15
  int v14; // eax
  const struct MANIPULATION_TRANSFORM *v15; // rcx
  __int64 v16; // rcx
  float v17; // [rsp+B8h] [rbp-80h] BYREF
  float v18; // [rsp+BCh] [rbp-7Ch] BYREF
  int v19; // [rsp+C0h] [rbp-78h] BYREF
  int v20; // [rsp+C4h] [rbp-74h] BYREF
  int v21; // [rsp+C8h] [rbp-70h] BYREF
  int v22; // [rsp+CCh] [rbp-6Ch] BYREF
  int v23; // [rsp+D0h] [rbp-68h] BYREF
  float v24; // [rsp+D4h] [rbp-64h] BYREF
  float v25; // [rsp+D8h] [rbp-60h] BYREF
  int v26; // [rsp+DCh] [rbp-5Ch] BYREF
  int v27; // [rsp+E0h] [rbp-58h] BYREF
  int v28; // [rsp+E4h] [rbp-54h] BYREF
  int v29; // [rsp+E8h] [rbp-50h] BYREF
  int v30; // [rsp+ECh] [rbp-4Ch] BYREF
  int v31; // [rsp+F0h] [rbp-48h] BYREF
  int v32; // [rsp+F4h] [rbp-44h] BYREF
  CInteractionContextWrapper *v33; // [rsp+F8h] [rbp-40h] BYREF
  __int128 v34; // [rsp+100h] [rbp-38h] BYREF
  int v35; // [rsp+110h] [rbp-28h]
  __int128 v36; // [rsp+118h] [rbp-20h] BYREF
  __int128 v37; // [rsp+128h] [rbp-10h]
  __int64 v38; // [rsp+138h] [rbp+0h]

  *((_DWORD *)a3 + 10) = *((_DWORD *)a2 + 3);
  v5 = 0LL;
  *((_DWORD *)a3 + 11) = *((_DWORD *)a2 + 4);
  v8 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == 1 || ((v8 - 2) & 0xFFFFFFFD) == 0 )
  {
    *(_DWORD *)a3 = v8;
    *((_DWORD *)a3 + 1) = *((_DWORD *)a2 + 1);
    if ( *(_DWORD *)a2 == 1 )
    {
      if ( *((_DWORD *)a2 + 19) == 2 )
      {
        if ( *((float *)a2 + 10) == 0.0 )
        {
          if ( *((float *)a2 + 11) != 0.0 )
          {
            *((_DWORD *)a3 + 5) = 2;
          }
        }
        else
        {
          *((_DWORD *)a3 + 5) = 1;
        }
      }
      else if ( *((_DWORD *)a2 + 19) == 1 )
      {
        *((_DWORD *)a3 + 5) = 0;
      }
      *((float *)a3 + 2) = *((float *)a2 + 5) + *((float *)a3 + 2);
      *((float *)a3 + 3) = *((float *)a2 + 6) + *((float *)a3 + 3);
      v9 = *((float *)a2 + 7);
      if ( v9 != 0.0 )
      {
        *((float *)a3 + 4) = v9 * *((float *)a3 + 4);
      }
      *((_DWORD *)a3 + 6) = *((_DWORD *)a2 + 15);
      *((_DWORD *)a3 + 7) = *((_DWORD *)a2 + 16);
      *((_DWORD *)a3 + 8) = *((_DWORD *)a2 + 17);
      *((_DWORD *)a3 + 9) = 0;
      *((_DWORD *)a3 + 12) = *((_DWORD *)a2 + 12);
      *((_DWORD *)a3 + 13) = *((_DWORD *)a2 + 13);
    }
  }
  v10 = *((float *)a3 + 2);
  v11 = *((float *)a3 + 3);
  v17 = v10;
  v18 = v11;
  v34 = 0LL;
  v35 = 0;
  if ( !CCommonRegistryData::m_cForceDisableInteractionOutputPrediction
    && !CCommonRegistryData::m_fDisableInteractionOutputPrediction
    && (*((_DWORD *)this + 58) & 0x180000) == 0 )
  {
    v12 = CPointerDeviceCache::Query(*((char **)this + 30));
    v13 = (const struct tagRECT *)(((unsigned __int64)v12 + 16) & -(__int64)(*((_BYTE *)v12 + 48) != 0));
    v38 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    if ( (int)NtDCompositionGetFrameStatistics((__int64)&v36, 0LL) >= 0 )
    {
      if ( *(_DWORD *)a2 == 1
        && (1000 * (__int64)v37 / *((_QWORD *)&v37 + 1)
         || 1000 * (__int64)v36 / *((_QWORD *)&v37 + 1)
         || 1000 * v38 / *((_QWORD *)&v37 + 1)) )
      {
        v14 = OutputPredictionInteractionContext(*((_QWORD *)this + 2), 1000LL);
        v15 = (const struct MANIPULATION_TRANSFORM *)&v34;
        if ( v14 < 0 )
        {
          v15 = 0LL;
        }
        v5 = v15;
      }
      CInteractionContextTransformHelper::CalculatePrediction(
        (CInteractionContextWrapper *)((char *)this + 328),
        a2,
        v5,
        v13,
        *((_DWORD *)this + 79),
        *((float *)a3 + 2),
        *((float *)a3 + 3),
        &v17,
        &v18);
      v10 = v17;
      v11 = v18;
    }
  }
  if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 2) != 0 && (qword_1803F78D8 & 2) == qword_1803F78D8 )
  {
    v16 = *((unsigned int *)a3 + 4);
    v18 = *((float *)a3 + 11);
    v17 = *((float *)a3 + 10);
    v19 = *((_DWORD *)a3 + 9);
    v20 = *((_DWORD *)a3 + 8);
    v21 = *((_DWORD *)a3 + 7);
    v22 = *((_DWORD *)a3 + 6);
    v26 = DWORD1(v34);
    v27 = v34;
    v28 = *((_DWORD *)a2 + 11);
    v29 = *((_DWORD *)a2 + 10);
    v31 = *((_DWORD *)a3 + 3);
    v32 = *((_DWORD *)a3 + 2);
    v24 = v11;
    v25 = v10;
    v23 = v16;
    v30 = v16;
    v33 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v16,
      byte_1803D10F8,
      (__int64)a3,
      a4,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v17,
      (__int64)&v18);
  }
  *((float *)a3 + 2) = v10;
  *((float *)a3 + 3) = v11;
}
