/*
 * XREFs of ??$UpdateProperty@UD2D_MATRIX_3X2_F@@@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?ProcessSetPropertyValue@CPropertySet@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBXI@Z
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

__int64 __fastcall CPropertySet::UpdateProperty<D2D_MATRIX_3X2_F>(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned __int8 *a4)
{
  __int64 v5; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  signed __int32 v11; // esi
  unsigned int v12; // eax
  unsigned int v13; // ebx
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rcx
  unsigned int v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int8 *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // eax
  unsigned __int8 *v37; // rdx
  int v38; // r10d
  int v39; // [rsp+D0h] [rbp-80h] BYREF
  int v40; // [rsp+D4h] [rbp-7Ch] BYREF
  int v41; // [rsp+D8h] [rbp-78h] BYREF
  int v42; // [rsp+DCh] [rbp-74h] BYREF
  int v43; // [rsp+E0h] [rbp-70h] BYREF
  int v44; // [rsp+E4h] [rbp-6Ch] BYREF
  int v45; // [rsp+E8h] [rbp-68h] BYREF
  int v46; // [rsp+ECh] [rbp-64h] BYREF
  int v47; // [rsp+F0h] [rbp-60h] BYREF
  int v48; // [rsp+F4h] [rbp-5Ch] BYREF
  int v49; // [rsp+F8h] [rbp-58h] BYREF
  int v50; // [rsp+FCh] [rbp-54h] BYREF
  int v51; // [rsp+100h] [rbp-50h] BYREF
  int v52; // [rsp+104h] [rbp-4Ch] BYREF
  int v53; // [rsp+108h] [rbp-48h] BYREF
  int v54; // [rsp+10Ch] [rbp-44h] BYREF
  int v55; // [rsp+110h] [rbp-40h] BYREF
  int v56; // [rsp+114h] [rbp-3Ch] BYREF
  _DWORD v57[10]; // [rsp+118h] [rbp-38h] BYREF
  void *retaddr; // [rsp+148h] [rbp-8h]
  int v59; // [rsp+150h] [rbp+0h] BYREF
  int v60; // [rsp+158h] [rbp+8h] BYREF

  v5 = a2;
  if ( a2 >= *(_DWORD *)(a1 + 112) || (v7 = *(_QWORD *)(a1 + 88), *(_DWORD *)(v7 + 8LL * a2) != a3) )
  {
    v13 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x199u, 0LL);
    return v13;
  }
  v8 = *(_QWORD *)(a1 + 120);
  v9 = *(_DWORD *)(v7 + 8 * v5 + 4) & 0x1FFFFFFF;
  v10 = *(_QWORD *)a4 - *(_QWORD *)(v9 + v8);
  if ( *(_QWORD *)a4 == *(_QWORD *)(v9 + v8) )
  {
    v10 = *((_QWORD *)a4 + 1) - *(_QWORD *)(v9 + v8 + 8);
    if ( !v10 )
    {
      v10 = *((_QWORD *)a4 + 2) - *(_QWORD *)(v9 + v8 + 16);
    }
  }
  if ( !v10 )
  {
    return 0;
  }
  *(_OWORD *)(v9 + v8) = *(_OWORD *)a4;
  *(_QWORD *)(v9 + v8 + 16) = *((_QWORD *)a4 + 2);
  if ( (unsigned int)v5 < *(_DWORD *)(a1 + 112) )
  {
    v15 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 80);
    v16 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8 * v5);
    if ( v15 )
    {
      v11 = (**v15)(v15, (unsigned int)v5, v16);
      if ( v11 < 0 )
      {
        v12 = 459;
        goto LABEL_9;
      }
    }
    if ( *(_QWORD *)(a1 + 48) )
    {
      CResource::InvalidateConsumingAnimationsInternal(a1, v5);
    }
    if ( !*(_DWORD *)(a1 + 152) )
    {
      goto LABEL_16;
    }
    if ( v16 == 17 )
    {
      if ( (unsigned int)dword_1803F78C0 <= 5 || !tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
      {
        goto LABEL_16;
      }
      v36 = *a4;
      v37 = byte_1803D092E;
      v42 = v38;
    }
    else
    {
      if ( v16 != 18 )
      {
        if ( v16 == 35 )
        {
          if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
          {
            v60 = *((_DWORD *)a4 + 1);
            v59 = *(_DWORD *)a4;
            v42 = v5;
            v41 = 35;
            v40 = 2;
            v39 = v32;
            v43 = v31;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v30,
              byte_1803D099A,
              v31,
              v32,
              (__int64)&v43,
              (__int64)&v39,
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v42,
              (__int64)&v59,
              (__int64)&v60);
          }
        }
        else
        {
          if ( v16 != 52 )
          {
            if ( v16 == 69 )
            {
              if ( (unsigned int)dword_1803F78C0 <= 5 || !tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
              {
                goto LABEL_16;
              }
              v39 = 69;
              v26 = byte_1803D05D9;
            }
            else if ( v16 == 70 )
            {
              if ( (unsigned int)dword_1803F78C0 <= 5 || !tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
              {
                goto LABEL_16;
              }
              v39 = 70;
              v26 = byte_1803D0741;
            }
            else
            {
              if ( v16 != 71 )
              {
                if ( v16 == 104 )
                {
                  if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
                  {
                    v60 = *((_DWORD *)a4 + 5);
                    v59 = *((_DWORD *)a4 + 4);
                    v42 = *((_DWORD *)a4 + 3);
                    v41 = *((_DWORD *)a4 + 2);
                    v40 = *((_DWORD *)a4 + 1);
                    v39 = *(_DWORD *)a4;
                    v43 = v5;
                    v44 = 104;
                    v45 = 2;
                    v47 = v22;
                    v46 = v21;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v20,
                      byte_1803D0877,
                      v21,
                      v22,
                      (__int64)&v46,
                      (__int64)&v47,
                      (__int64)&v45,
                      (__int64)&v44,
                      (__int64)&v43,
                      (__int64)&v39,
                      (__int64)&v40,
                      (__int64)&v41,
                      (__int64)&v42,
                      (__int64)&v59,
                      (__int64)&v60);
                  }
                }
                else
                {
                  if ( v16 != 265 )
                  {
                    ModuleFailFastForHRESULT(0x80070057, retaddr);
                  }
                  if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
                  {
                    v60 = *((_DWORD *)a4 + 15);
                    v59 = *((_DWORD *)a4 + 14);
                    v48 = *((_DWORD *)a4 + 13);
                    v49 = *((_DWORD *)a4 + 12);
                    v50 = *((_DWORD *)a4 + 11);
                    v51 = *((_DWORD *)a4 + 10);
                    v52 = *((_DWORD *)a4 + 9);
                    v53 = *((_DWORD *)a4 + 8);
                    v54 = *((_DWORD *)a4 + 7);
                    v55 = *((_DWORD *)a4 + 6);
                    v56 = *((_DWORD *)a4 + 5);
                    v57[0] = *((_DWORD *)a4 + 4);
                    v46 = *((_DWORD *)a4 + 3);
                    v47 = *((_DWORD *)a4 + 2);
                    v45 = *((_DWORD *)a4 + 1);
                    v44 = *(_DWORD *)a4;
                    v43 = v5;
                    v39 = 265;
                    v40 = 2;
                    v41 = v19;
                    v42 = v18;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v17,
                      byte_1803D07BA,
                      v18,
                      v19,
                      (__int64)&v42,
                      (__int64)&v41,
                      (__int64)&v40,
                      (__int64)&v39,
                      (__int64)&v43,
                      (__int64)&v44,
                      (__int64)&v45,
                      (__int64)&v47,
                      (__int64)&v46,
                      (__int64)v57,
                      (__int64)&v56,
                      (__int64)&v55,
                      (__int64)&v54,
                      (__int64)&v53,
                      (__int64)&v52,
                      (__int64)&v51,
                      (__int64)&v50,
                      (__int64)&v49,
                      (__int64)&v48,
                      (__int64)&v59,
                      (__int64)&v60);
                  }
                }
                goto LABEL_16;
              }
              if ( (unsigned int)dword_1803F78C0 <= 5 || !tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
              {
                goto LABEL_16;
              }
              v39 = 71;
              v26 = byte_1803D06C8;
            }
            v60 = *((_DWORD *)a4 + 3);
            v59 = *((_DWORD *)a4 + 2);
            v42 = *((_DWORD *)a4 + 1);
            v41 = *(_DWORD *)a4;
            v40 = v5;
            v43 = 2;
            v44 = v25;
            v45 = v24;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v23,
              v26,
              v24,
              v25,
              (__int64)&v45,
              (__int64)&v44,
              (__int64)&v43,
              (__int64)&v39,
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v42,
              (__int64)&v59,
              (__int64)&v60);
            goto LABEL_16;
          }
          if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
          {
            v60 = *((_DWORD *)a4 + 2);
            v59 = *((_DWORD *)a4 + 1);
            v42 = *(_DWORD *)a4;
            v41 = v5;
            v40 = 52;
            v39 = 2;
            v43 = v29;
            v44 = v28;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v27,
              byte_1803D0652,
              v28,
              v29,
              (__int64)&v44,
              (__int64)&v43,
              (__int64)&v39,
              (__int64)&v40,
              (__int64)&v41,
              (__int64)&v42,
              (__int64)&v59,
              (__int64)&v60);
          }
        }
LABEL_16:
        v11 = CPropertySet::NotifyPropertyValue((unsigned int *)a1, v5, v16);
        if ( v11 < 0 )
        {
          v12 = 478;
          goto LABEL_9;
        }
        return 0;
      }
      if ( (unsigned int)dword_1803F78C0 <= 5 || !tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
      {
        goto LABEL_16;
      }
      v36 = *(_DWORD *)a4;
      v37 = byte_1803D0A0D;
      v42 = 18;
    }
    v60 = v36;
    v59 = v5;
    v41 = 2;
    v40 = v35;
    v39 = v34;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v33,
      v37,
      v34,
      v35,
      (__int64)&v39,
      (__int64)&v40,
      (__int64)&v41,
      (__int64)&v42,
      (__int64)&v59,
      (__int64)&v60);
    goto LABEL_16;
  }
  v11 = -2147024809;
  v12 = 447;
LABEL_9:
  v13 = v11;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, v12, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1A2u, 0LL);
  return v13;
}
