/*
 * XREFs of ??$UpdateProperty@M@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBM@Z
 * Callers:
 *     ??$AddOrUpdateProperty@M@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBM@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333333333333333@Z
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::UpdateProperty<float>(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  __int64 v5; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rcx
  unsigned int v12; // r15d
  signed __int32 v13; // r14d
  unsigned int v14; // ebx
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // [rsp+D0h] [rbp-80h] BYREF
  int v45; // [rsp+D4h] [rbp-7Ch] BYREF
  int v46; // [rsp+D8h] [rbp-78h] BYREF
  int v47; // [rsp+DCh] [rbp-74h] BYREF
  int v48; // [rsp+E0h] [rbp-70h] BYREF
  int v49; // [rsp+E4h] [rbp-6Ch] BYREF
  int v50; // [rsp+E8h] [rbp-68h] BYREF
  int v51; // [rsp+ECh] [rbp-64h] BYREF
  int v52; // [rsp+F0h] [rbp-60h] BYREF
  int v53; // [rsp+F4h] [rbp-5Ch] BYREF
  int v54; // [rsp+F8h] [rbp-58h] BYREF
  int v55; // [rsp+FCh] [rbp-54h] BYREF
  int v56; // [rsp+100h] [rbp-50h] BYREF
  int v57; // [rsp+104h] [rbp-4Ch] BYREF
  int v58; // [rsp+108h] [rbp-48h] BYREF
  unsigned int v59; // [rsp+10Ch] [rbp-44h] BYREF
  int v60; // [rsp+110h] [rbp-40h] BYREF
  int v61; // [rsp+114h] [rbp-3Ch] BYREF
  _DWORD v62[10]; // [rsp+118h] [rbp-38h] BYREF
  void *retaddr; // [rsp+148h] [rbp-8h]
  int v64; // [rsp+150h] [rbp+0h] BYREF
  int v65; // [rsp+158h] [rbp+8h] BYREF

  v5 = a2;
  if ( a2 < *(_DWORD *)(a1 + 112) && (v7 = *(_QWORD *)(a1 + 88), *(_DWORD *)(v7 + 8LL * a2) == a3) )
  {
    v8 = *(_QWORD *)(a1 + 120);
    v9 = *(_DWORD *)(v7 + 8 * v5 + 4) & 0x1FFFFFFF;
    if ( *(float *)a4 != *(float *)(v9 + v8) )
    {
      *(_DWORD *)(v9 + v8) = *a4;
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 112) )
      {
        v13 = -2147024809;
        v16 = 447;
LABEL_14:
        v14 = v13;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, v16, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1A2u, 0LL);
        return v14;
      }
      v10 = *(_QWORD *)(a1 + 88);
      v11 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 80);
      v12 = *(_DWORD *)(v10 + 8 * v5);
      if ( v11 )
      {
        v13 = (**v11)(v11, (unsigned int)v5, v12);
        if ( v13 < 0 )
        {
          v16 = 459;
          goto LABEL_14;
        }
      }
      if ( *(_QWORD *)(a1 + 48) )
      {
        CResource::InvalidateConsumingAnimationsInternal(a1, v5);
      }
      if ( *(_DWORD *)(a1 + 152) )
      {
        switch ( v12 )
        {
          case 0x11u:
            if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v65 = *(unsigned __int8 *)a4;
              v64 = v5;
              v44 = v12;
              v45 = 2;
              v46 = v18;
              v47 = v19;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v17,
                byte_1803D092E,
                v18,
                v19,
                (__int64)&v47,
                (__int64)&v46,
                (__int64)&v45,
                (__int64)&v44,
                (__int64)&v64,
                (__int64)&v65);
            }
            break;
          case 0x12u:
            if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v65 = *a4;
              v64 = v5;
              v47 = v12;
              v46 = 2;
              v45 = v21;
              v44 = v22;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v20,
                byte_1803D0A0D,
                v21,
                v22,
                (__int64)&v44,
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v47,
                (__int64)&v64,
                (__int64)&v65);
            }
            break;
          case 0x23u:
            if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v65 = a4[1];
              v64 = *a4;
              v47 = v5;
              v46 = v12;
              v45 = 2;
              v44 = v24;
              v48 = v25;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v23,
                byte_1803D099A,
                v24,
                v25,
                (__int64)&v48,
                (__int64)&v44,
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v47,
                (__int64)&v64,
                (__int64)&v65);
            }
            break;
          case 0x34u:
            if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v65 = a4[2];
              v64 = a4[1];
              v48 = *a4;
              v47 = v5;
              v46 = v12;
              v45 = 2;
              v44 = v27;
              v49 = v28;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v26,
                byte_1803D0652,
                v27,
                v28,
                (__int64)&v49,
                (__int64)&v44,
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v47,
                (__int64)&v48,
                (__int64)&v64,
                (__int64)&v65);
            }
            break;
          case 0x45u:
            if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v65 = a4[3];
              v64 = a4[2];
              v49 = a4[1];
              v48 = *a4;
              v47 = v5;
              v46 = v12;
              v45 = 2;
              v44 = v30;
              v50 = v31;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v29,
                byte_1803D05D9,
                v30,
                v31,
                (__int64)&v50,
                (__int64)&v44,
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v47,
                (__int64)&v48,
                (__int64)&v49,
                (__int64)&v64,
                (__int64)&v65);
            }
            break;
          case 0x46u:
            if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v65 = a4[3];
              v64 = a4[2];
              v50 = a4[1];
              v49 = *a4;
              v48 = v5;
              v47 = v12;
              v46 = 2;
              v45 = v33;
              v44 = v34;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v32,
                byte_1803D0741,
                v33,
                v34,
                (__int64)&v44,
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v47,
                (__int64)&v48,
                (__int64)&v49,
                (__int64)&v50,
                (__int64)&v64,
                (__int64)&v65);
            }
            break;
          case 0x47u:
            if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v65 = a4[3];
              v64 = a4[2];
              v50 = a4[1];
              v49 = *a4;
              v48 = v5;
              v47 = v12;
              v46 = 2;
              v45 = v36;
              v44 = v37;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v35,
                byte_1803D06C8,
                v36,
                v37,
                (__int64)&v44,
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v47,
                (__int64)&v48,
                (__int64)&v49,
                (__int64)&v50,
                (__int64)&v64,
                (__int64)&v65);
            }
            break;
          case 0x68u:
            if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v65 = a4[5];
              v64 = a4[4];
              v50 = a4[3];
              v49 = a4[2];
              v48 = a4[1];
              v47 = *a4;
              v46 = v5;
              v45 = v12;
              v44 = 2;
              v51 = v39;
              v52 = v40;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v38,
                byte_1803D0877,
                v39,
                v40,
                (__int64)&v52,
                (__int64)&v51,
                (__int64)&v44,
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v47,
                (__int64)&v48,
                (__int64)&v49,
                (__int64)&v50,
                (__int64)&v64,
                (__int64)&v65);
            }
            break;
          case 0x109u:
            if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v65 = a4[15];
              v64 = a4[14];
              v52 = a4[13];
              v51 = a4[12];
              v50 = a4[11];
              v49 = a4[10];
              v48 = a4[9];
              v47 = a4[8];
              v46 = a4[7];
              v45 = a4[6];
              v44 = a4[5];
              v53 = a4[4];
              v54 = a4[3];
              v55 = a4[2];
              v56 = a4[1];
              v57 = *a4;
              v58 = v5;
              v59 = v12;
              v60 = 2;
              v61 = v42;
              v62[0] = v43;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v41,
                byte_1803D07BA,
                v42,
                v43,
                (__int64)v62,
                (__int64)&v61,
                (__int64)&v60,
                (__int64)&v59,
                (__int64)&v58,
                (__int64)&v57,
                (__int64)&v56,
                (__int64)&v55,
                (__int64)&v54,
                (__int64)&v53,
                (__int64)&v44,
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v47,
                (__int64)&v48,
                (__int64)&v49,
                (__int64)&v50,
                (__int64)&v51,
                (__int64)&v52,
                (__int64)&v64,
                (__int64)&v65);
            }
            break;
          default:
            ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
      }
      v13 = CPropertySet::NotifyPropertyValue((unsigned int *)a1, v5, v12);
      if ( v13 < 0 )
      {
        v16 = 478;
        goto LABEL_14;
      }
    }
    return 0;
  }
  else
  {
    v14 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x199u, 0LL);
  }
  return v14;
}
