/*
 * XREFs of ?SerializeAudioDeviceGraph@CAudioProcessor2@@AEAAJPEAVCProcessingData@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAEPEA_K@Z
 * Callers:
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 * Callees:
 *     ??$com_query_to_nothrow@UIAudioPumpDspObject@@AEAPEAUIAudioEndpoint@@@wil@@YAJAEAPEAUIAudioEndpoint@@PEAPEAUIAudioPumpDspObject@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??A?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAAEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?GetAudioPumpDspHandle@CAPONode@@QEAA_KXZ
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAudioProcessor2::SerializeAudioDeviceGraph(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  unsigned __int64 v7; // rbx
  _QWORD *v8; // r14
  __int64 *Next; // rax
  __int64 v10; // r10
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // r10
  unsigned __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r9
  unsigned __int64 v22; // rbx
  int v23; // eax
  SIZE_T v24; // rcx
  unsigned int v25; // edi
  _DWORD *v27; // rax
  _DWORD *v28; // r12
  int v29; // edi
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rcx
  unsigned __int64 v33; // r9
  unsigned int v34; // edi
  unsigned int *v35; // rsi
  CAPONode *v36; // r14
  int v37; // eax
  unsigned int v38; // edi
  unsigned int *v39; // rsi
  unsigned __int64 v40; // rbx
  int v41; // eax
  unsigned int v42; // edi
  __int64 *v43; // rsi
  unsigned __int64 v44; // rbx
  __int64 AudioPumpDspHandle; // rax
  int v46; // eax
  unsigned int v47; // edi
  _QWORD *v48; // rsi
  _QWORD *v49; // rcx
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rax
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 *v55; // rcx
  int v56; // eax
  unsigned int v57; // edi
  _QWORD *v58; // rsi
  _QWORD *v59; // rcx
  __int64 v60; // rcx
  int v61; // eax
  __int64 v62; // rax
  __int64 v63; // r9
  __int64 v64; // rdx
  int v65; // eax
  __int64 v66; // r9
  __int64 v67; // r8
  _QWORD *v68; // rax
  unsigned int v69; // edi
  _QWORD *v70; // rsi
  _QWORD *v71; // rdx
  _DWORD *v72; // rcx
  unsigned int v73; // [rsp+30h] [rbp-20h] BYREF
  __int64 v74; // [rsp+38h] [rbp-18h] BYREF
  _QWORD *v75; // [rsp+40h] [rbp-10h] BYREF
  _QWORD *v76; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned __int64 v79; // [rsp+98h] [rbp+48h] BYREF
  _QWORD *v80; // [rsp+A8h] [rbp+58h]

  v80 = a4;
  v7 = 8LL;
  v76 = *(_QWORD **)a2;
  v8 = 0LL;
  if ( v76 )
  {
    while ( 1 )
    {
      Next = ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(a1, &v76);
      if ( v7 >= 0xFFFFFFFFFFFFFFFCuLL )
      {
        break;
      }
      v10 = *Next;
      v79 = 0LL;
      v11 = ULongLongMult(*(_QWORD *)(v10 + 192), 8uLL, &v79);
      if ( v11 < 0 )
      {
        v17 = 2620LL;
        goto LABEL_115;
      }
      v14 = v79 + v12;
      if ( v14 < v79 )
      {
        v17 = 2621LL;
        goto LABEL_114;
      }
      if ( v14 + 4 < 4 )
      {
        v17 = 2625LL;
        goto LABEL_114;
      }
      v79 = 0LL;
      v11 = ULongLongMult(*(_QWORD *)(v13 + 224), 8uLL, &v79);
      if ( v11 < 0 )
      {
        v17 = 2629LL;
        goto LABEL_115;
      }
      if ( v79 + v15 < v79 )
      {
        v17 = 2630LL;
        goto LABEL_114;
      }
      v7 = v79 + v15 + 8;
      if ( v7 < 8 )
      {
        v17 = 2634LL;
        goto LABEL_114;
      }
      if ( !v76 )
      {
        goto LABEL_10;
      }
    }
    v17 = 2616LL;
    goto LABEL_114;
  }
LABEL_10:
  if ( v7 >= 0xFFFFFFFFFFFFFFFCuLL )
  {
    v17 = 2641LL;
    goto LABEL_114;
  }
  v79 = 0LL;
  v11 = ULongLongMult(*(_QWORD *)(a2 + 64), 8uLL, &v79);
  if ( v11 < 0 )
  {
    v17 = 2646LL;
LABEL_115:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v18 = v79 + v16;
  if ( v79 + v16 < v79 )
  {
    v17 = 2648LL;
    goto LABEL_114;
  }
  if ( v79 + v18 < v79 )
  {
    v17 = 2649LL;
    goto LABEL_114;
  }
  if ( v79 + v18 + 4 < 4 )
  {
    v17 = 2655LL;
    goto LABEL_114;
  }
  v79 = 0LL;
  v11 = ULongLongMult(*(_QWORD *)(a2 + 112), 8uLL, &v79);
  if ( v11 < 0 )
  {
    v17 = 2660LL;
    goto LABEL_115;
  }
  v20 = v79 + v19;
  if ( v79 + v19 < v79 )
  {
    v17 = 2662LL;
    goto LABEL_114;
  }
  if ( v79 + v20 < v79 )
  {
    v17 = 2663LL;
    goto LABEL_114;
  }
  if ( v79 + v20 >= 0xFFFFFFFFFFFFFFFCuLL )
  {
    v17 = 2669LL;
    goto LABEL_114;
  }
  v79 = 0LL;
  v11 = ULongLongMult(*(_QWORD *)(a3 + 16), 8uLL, &v79);
  if ( v11 < 0 )
  {
    v17 = 2673LL;
    goto LABEL_115;
  }
  v22 = v79 + v21;
  if ( v79 + v21 < v79 )
  {
    v17 = 2674LL;
LABEL_114:
    v11 = -2147024362;
    goto LABEL_115;
  }
  LODWORD(v79) = 0;
  v23 = ULongLongToULong(v22, (unsigned int *)&v79);
  v25 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2678LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)(unsigned int)v23);
    return v25;
  }
  v27 = CoTaskMemAlloc(v24);
  v28 = v27;
  v76 = v27;
  if ( !v27 )
  {
    v11 = -2147024882;
    v30 = 2681LL;
    goto LABEL_103;
  }
  memset_0(v27, 0, v22);
  v29 = v79;
  if ( (unsigned int)v79 < 4 )
  {
    v11 = -2147024774;
    v30 = 2691LL;
LABEL_103:
    v33 = (unsigned int)v11;
    goto LABEL_104;
  }
  *v28 = 1;
  v73 = 0;
  v31 = ULongLongToULong(*(_QWORD *)(a2 + 16), &v73);
  v11 = v31;
  if ( v31 < 0 )
  {
    v33 = (unsigned int)v31;
    v30 = 2699LL;
LABEL_104:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)v33);
LABEL_105:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v76,
      0LL);
    return (unsigned int)v11;
  }
  if ( (unsigned int)(v29 - 4) < 4 )
  {
    v11 = -2147024774;
    v30 = 2700LL;
    goto LABEL_103;
  }
  v28[1] = v73;
  v34 = v29 - 8;
  v35 = v28 + 2;
  v75 = *(_QWORD **)a2;
  if ( v75 )
  {
    while ( 1 )
    {
      v36 = (CAPONode *)*ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(v32, &v75);
      v73 = 0;
      v37 = ULongLongToULong(*((_QWORD *)v36 + 24), &v73);
      v11 = v37;
      if ( v37 < 0 )
      {
        v33 = (unsigned int)v37;
        v30 = 2711LL;
        goto LABEL_104;
      }
      if ( v34 < 4 )
      {
        v11 = -2147024774;
        v30 = 2712LL;
        goto LABEL_103;
      }
      *v35 = v73;
      v38 = v34 - 4;
      v39 = v35 + 1;
      v40 = 0LL;
      if ( *((_QWORD *)v36 + 24) )
      {
        break;
      }
LABEL_46:
      v73 = 0;
      v41 = ULongLongToULong(*((_QWORD *)v36 + 28), &v73);
      v11 = v41;
      if ( v41 < 0 )
      {
        v33 = (unsigned int)v41;
        v30 = 2728LL;
        goto LABEL_104;
      }
      if ( v38 < 4 )
      {
        v11 = -2147024774;
        v30 = 2729LL;
        goto LABEL_103;
      }
      *v39 = v73;
      v42 = v38 - 4;
      v43 = (__int64 *)(v39 + 1);
      v44 = 0LL;
      if ( *((_QWORD *)v36 + 28) )
      {
        while ( v42 >= 8 )
        {
          *v43 = *(_QWORD *)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                              (_QWORD *)v36 + 27,
                              v44);
          v42 -= 8;
          ++v43;
          if ( ++v44 >= *((_QWORD *)v36 + 28) )
          {
            goto LABEL_51;
          }
        }
        v11 = -2147024774;
        v30 = 2737LL;
        goto LABEL_103;
      }
LABEL_51:
      AudioPumpDspHandle = CAPONode::GetAudioPumpDspHandle(v36);
      if ( v42 < 8 )
      {
        v11 = -2147024774;
        v30 = 2744LL;
        goto LABEL_103;
      }
      *v43 = AudioPumpDspHandle;
      v34 = v42 - 8;
      v35 = (unsigned int *)(v43 + 1);
      v8 = 0LL;
      if ( !v75 )
      {
        goto LABEL_53;
      }
    }
    while ( v38 >= 8 )
    {
      *(_QWORD *)v39 = *(_QWORD *)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                                    (_QWORD *)v36 + 23,
                                    v40);
      v38 -= 8;
      v39 += 2;
      if ( ++v40 >= *((_QWORD *)v36 + 24) )
      {
        goto LABEL_46;
      }
    }
    v11 = -2147024774;
    v30 = 2720LL;
    goto LABEL_103;
  }
LABEL_53:
  v73 = 0;
  v46 = ULongLongToULong(*(_QWORD *)(a2 + 64), &v73);
  v11 = v46;
  if ( v46 < 0 )
  {
    v33 = (unsigned int)v46;
    v30 = 2753LL;
    goto LABEL_104;
  }
  if ( v34 < 4 )
  {
    v11 = -2147024774;
    v30 = 2754LL;
    goto LABEL_103;
  }
  *v35 = v73;
  v47 = v34 - 4;
  v48 = v35 + 1;
  v49 = *(_QWORD **)(a2 + 48);
  if ( v49 )
  {
    while ( 1 )
    {
      if ( v47 < 8 )
      {
        v11 = -2147024774;
        v30 = 2762LL;
        goto LABEL_103;
      }
      v8 = (_QWORD *)*v49;
      v50 = v49[2];
      *v48 = *(_QWORD *)(v50 + 112);
      v74 = 0LL;
      v51 = wil::com_query_to_nothrow<IAudioPumpDspObject,IAudioEndpoint * &>((_QWORD *)(v50 + 120), (__int64)&v74);
      v11 = v51;
      if ( v51 < 0 )
      {
        break;
      }
      v52 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v74 + 24LL))(v74);
      if ( v47 - 8 < 8 )
      {
        v11 = -2147024774;
        v53 = 2147942522LL;
        v54 = 2768LL;
        goto LABEL_72;
      }
      v48[1] = v52;
      v47 -= 16;
      v48 += 2;
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v74);
      if ( !v8 )
      {
        goto LABEL_75;
      }
      v49 = v8;
    }
    v53 = (unsigned int)v51;
    v54 = 2765LL;
LABEL_72:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v54,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)v53);
    v55 = &v74;
LABEL_73:
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(v55);
    goto LABEL_105;
  }
LABEL_75:
  v73 = (unsigned int)v8;
  v56 = ULongLongToULong(*(_QWORD *)(a2 + 112), &v73);
  v11 = v56;
  if ( v56 < 0 )
  {
    v33 = (unsigned int)v56;
    v30 = 2778LL;
    goto LABEL_104;
  }
  if ( v47 < 4 )
  {
    v11 = -2147024774;
    v30 = 2779LL;
    goto LABEL_103;
  }
  *(_DWORD *)v48 = v73;
  v57 = v47 - 4;
  v58 = (_QWORD *)((char *)v48 + 4);
  v59 = *(_QWORD **)(a2 + 96);
  if ( v59 )
  {
    while ( v57 >= 8 )
    {
      v8 = (_QWORD *)*v59;
      v60 = v59[2];
      *v58 = *(_QWORD *)(v60 + 112);
      v75 = 0LL;
      v61 = wil::com_query_to_nothrow<IAudioPumpDspObject,IAudioEndpoint * &>((_QWORD *)(v60 + 120), (__int64)&v75);
      v11 = v61;
      if ( v61 < 0 )
      {
        v63 = (unsigned int)v61;
        v64 = 2790LL;
        goto LABEL_87;
      }
      v62 = (*(__int64 (__fastcall **)(_QWORD *))(*v75 + 24LL))(v75);
      if ( v57 - 8 < 8 )
      {
        v11 = -2147024774;
        v63 = 2147942522LL;
        v64 = 2793LL;
LABEL_87:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v64,
          (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
          (const char *)v63);
        v55 = (__int64 *)&v75;
        goto LABEL_73;
      }
      v58[1] = v62;
      v57 -= 16;
      v58 += 2;
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v75);
      if ( !v8 )
      {
        goto LABEL_89;
      }
      v59 = v8;
    }
    v11 = -2147024774;
    v30 = 2787LL;
    goto LABEL_103;
  }
LABEL_89:
  v73 = (unsigned int)v8;
  v65 = ULongLongToULong(*(_QWORD *)(a3 + 16), &v73);
  v11 = v65;
  if ( v65 < 0 )
  {
    v33 = (unsigned int)v65;
    v30 = 2801LL;
    goto LABEL_104;
  }
  if ( v57 < 4 )
  {
    v11 = -2147024774;
    v30 = 2802LL;
    goto LABEL_103;
  }
  v67 = v73;
  *(_DWORD *)v58 = v73;
  v68 = *(_QWORD **)a3;
  if ( *(_QWORD *)a3 )
  {
    v69 = v57 - 4;
    v70 = (_QWORD *)((char *)v58 + 4);
    while ( v69 >= 8 )
    {
      v71 = (_QWORD *)*v68;
      *v70 = *(_QWORD *)(v68[2] + 112LL);
      if ( !v71 )
      {
        goto LABEL_99;
      }
      v69 -= 8;
      ++v70;
      v68 = v71;
    }
    v11 = -2147024774;
    v30 = 2810LL;
    goto LABEL_103;
  }
LABEL_99:
  v72 = *(_DWORD **)(a1 + 1080);
  if ( *v72 > 5u )
  {
    v73 = v67;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v72,
      byte_1400D04E7,
      v67,
      v66,
      (__int64)&v73);
  }
  v76 = v8;
  *v80 = v28;
  *a5 = (unsigned int)v79;
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v76,
    0LL);
  return 0LL;
}
