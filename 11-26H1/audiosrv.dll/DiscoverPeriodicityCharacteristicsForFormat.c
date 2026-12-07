/*
 * XREFs of ?DiscoverPeriodicityCharacteristicsForFormat@@YAJPEAUIMMDevice@@W4AUDIO_DIRECTION@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEBUtWAVEFORMATEX@@PEAUPacketSizeConstraints@@W4DPCF_OPTIONS@@_JPEAI8888@Z
 * Callers:
 *     ?GetConnectorProcessingModeCharacteristicsFromDriver@CEndpointCharacteristics@@AEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 *     ?TryAddFormat@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     _lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CheckConnectorSupportForPeriodicity@@YAJPEAUIMMDevice@@W4AUDIO_DIRECTION@@PEAUAUDIO_ENDPOINT_SHARED_CREATE_PARAMS_FOR_KS_ENDPOINTS@@I_JPEAI@Z
 *     ?GetPacketSizesFromConstraints@@YAJPEBUPacketSizeConstraints@@KGU_GUID@@_K22PEAI333@Z
 *     ?HnsToBlocksRU@@YAJ_KKKPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=2
__int64 DiscoverPeriodicityCharacteristicsForFormat(__int64 a1, int a2, int a3, struct _GUID *a4, ...)
{
  unsigned __int64 v6; // rsi
  unsigned __int16 *v7; // r15
  double v8; // xmm1_8
  unsigned int *v9; // r14
  int v10; // r13d
  int v11; // eax
  unsigned int v12; // ebx
  struct PacketSizeConstraints *v13; // r14
  unsigned int v14; // edi
  _DWORD *v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  unsigned int v18; // esi
  int PacketSizesFromConstraints; // eax
  unsigned int v21; // ebx
  unsigned int v22; // eax
  unsigned int *v23; // rsi
  unsigned int *v24; // rdx
  unsigned int *v25; // r8
  unsigned int *v26; // rcx
  unsigned int v27; // eax
  unsigned int *v28; // rdx
  unsigned int *v29; // r8
  unsigned int *v30; // rcx
  unsigned int v31; // eax
  int v32; // eax
  unsigned int v33; // edi
  unsigned int v34; // eax
  int v35; // eax
  unsigned int v36; // r14d
  int v37; // eax
  int v38; // r14d
  int v39; // eax
  unsigned int *v40; // r9
  int v41; // eax
  bool v42; // sf
  unsigned int *v43; // rdx
  int v44; // eax
  unsigned int *v45; // rcx
  unsigned int v46; // eax
  unsigned __int64 v47; // [rsp+28h] [rbp-69h]
  unsigned __int64 v48; // [rsp+28h] [rbp-69h]
  unsigned __int64 v49; // [rsp+30h] [rbp-61h]
  unsigned int v50; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v51[2]; // [rsp+68h] [rbp-29h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-21h] BYREF
  struct _GUID v53; // [rsp+80h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+47h]
  unsigned int v55; // [rsp+E0h] [rbp+4Fh] BYREF
  int v56; // [rsp+E8h] [rbp+57h]
  int v57; // [rsp+F0h] [rbp+5Fh]
  struct _GUID *v58; // [rsp+F8h] [rbp+67h]
  void *Src; // [rsp+100h] [rbp+6Fh] BYREF
  va_list Srca; // [rsp+100h] [rbp+6Fh]
  struct PacketSizeConstraints *v61; // [rsp+108h] [rbp+77h]
  __int64 v62; // [rsp+110h] [rbp+7Fh]
  unsigned __int64 v63; // [rsp+118h] [rbp+87h]
  unsigned int *v64; // [rsp+120h] [rbp+8Fh]
  unsigned int *v65; // [rsp+128h] [rbp+97h]
  unsigned int *v66; // [rsp+130h] [rbp+9Fh] BYREF
  va_list va1; // [rsp+130h] [rbp+9Fh]
  unsigned int *v68; // [rsp+138h] [rbp+A7h] BYREF
  va_list va2; // [rsp+138h] [rbp+A7h]
  unsigned int *v70; // [rsp+140h] [rbp+AFh]
  va_list va3; // [rsp+148h] [rbp+B7h] BYREF

  va_start(va3, a4);
  va_start(va2, a4);
  va_start(va1, a4);
  va_start(Srca, a4);
  Src = va_arg(va1, void *);
  v61 = va_arg(va1, struct PacketSizeConstraints *);
  v62 = va_arg(va1, _QWORD);
  v63 = va_arg(va1, _QWORD);
  v64 = va_arg(va1, unsigned int *);
  v65 = va_arg(va1, unsigned int *);
  va_copy(va2, va1);
  v66 = va_arg(va2, unsigned int *);
  va_copy(va3, va2);
  v68 = va_arg(va3, unsigned int *);
  v70 = va_arg(va3, unsigned int *);
  v58 = a4;
  v57 = a3;
  v56 = a2;
  v6 = 100000LL;
  if ( v63 )
  {
    v6 = v63;
  }
  v7 = (unsigned __int16 *)Src;
  v8 = (double)(int)v6 * (double)*((int *)Src + 1) / 10000000.0 + 0.5;
  *v68 = (int)v8;
  *v66 = (int)v8;
  *v65 = (int)v8;
  v9 = v64;
  *v64 = (int)v8;
  v10 = 0;
  pv[0] = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, pv);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( (unsigned int)GetClassFromEndpointId((__int64)pv[0]) )
    {
      v23 = v68;
      goto LABEL_22;
    }
    v13 = v61;
    if ( v61 && (v62 & 2) != 0 )
    {
      LODWORD(Src) = 0;
      v55 = 0;
      v50 = 0;
      v51[0] = 0;
      v53 = *v58;
      PacketSizesFromConstraints = GetPacketSizesFromConstraints(
                                     v61,
                                     *((_DWORD *)v7 + 2),
                                     v7[6],
                                     &v53,
                                     v6,
                                     v47,
                                     v49,
                                     (unsigned int *)Srca,
                                     &v55,
                                     &v50,
                                     v51);
      v21 = PacketSizesFromConstraints;
      if ( PacketSizesFromConstraints < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          572LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
          (const char *)(unsigned int)PacketSizesFromConstraints);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(pv);
        return v21;
      }
      v27 = (unsigned int)Src;
      v23 = v68;
      *v68 = (unsigned int)Src;
      v28 = v66;
      *v66 = v27;
      v29 = v65;
      *v65 = v27;
      v30 = v64;
      *v64 = v27;
      if ( !a3 && !v63 )
      {
        *v29 = v55;
        *v28 = v50;
        if ( v56 != 1 || (v31 = v51[0], !*(_BYTE *)v13) )
        {
          v31 = *v30;
        }
        *v23 = v31;
      }
      v9 = v30;
      goto LABEL_22;
    }
    v14 = v7[8] + 64;
    v15 = CoTaskMemAlloc(v14);
    v16 = (__int64)v15;
    *(_QWORD *)v51 = v15;
    if ( !v15 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        602LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
        (const char *)0x8007000ELL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(pv);
      return 2147942414LL;
    }
    *v15 = v7[8] + 64;
    v15[1] = GetSessionIdFromEndpointId((__int64)pv[0]);
    *(_DWORD *)(v16 + 8) = v57;
    *(struct _GUID *)(v16 + 12) = *v58;
    memcpy_0((void *)(v16 + 44), v7, v7[8] + 18LL);
    LODWORD(Src) = 0;
    v17 = CheckConnectorSupportForPeriodicity(a1, v56, v16, v14, v6, (void **)Srca);
    v18 = v17;
    if ( v17 < 0 )
    {
      if ( v17 == -2005139404 )
      {
        CoTaskMemFree((LPVOID)v16);
        if ( pv[0] )
        {
          CoTaskMemFree(pv[0]);
        }
        return 2289827892LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          615LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
          (const char *)(unsigned int)v17);
        CoTaskMemFree((LPVOID)v16);
        if ( pv[0] )
        {
          CoTaskMemFree(pv[0]);
        }
        return v18;
      }
    }
    v22 = (unsigned int)Src;
    v23 = v68;
    *v68 = (unsigned int)Src;
    v24 = v66;
    *v66 = v22;
    v25 = v65;
    *v65 = v22;
    v26 = v64;
    *v64 = v22;
    if ( !v57 && !v63 )
    {
      if ( v13 )
      {
        LODWORD(v66) = 0;
        v53 = *v58;
        v32 = GetPacketSizesFromConstraints(
                v13,
                *((_DWORD *)v7 + 2),
                v7[6],
                &v53,
                0x186A0uLL,
                v48,
                v49,
                v26,
                v25,
                v24,
                (unsigned int *)va1);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            642LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v32);
          CoTaskMemFree((LPVOID)v16);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(pv);
          return v33;
        }
        if ( v56 == 1 && *(_BYTE *)v13 )
        {
          v34 = (unsigned int)v66;
          v9 = v64;
        }
        else
        {
          v9 = v64;
          v34 = *v64;
        }
        *v23 = v34;
        goto LABEL_21;
      }
      if ( (v62 & 1) != 0 )
      {
        LODWORD(v68) = 0;
        v35 = HnsToBlocksRU(0x61A8uLL, *((_DWORD *)v7 + 2), v7[6], (unsigned int *)va2);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            659LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v35);
          CoTaskMemFree((LPVOID)v16);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(pv);
          return v36;
        }
        v37 = ((_DWORD)v68 - 1) & 0xFFFFFFE0;
        v38 = v56;
        while ( 1 )
        {
          v39 = v37 + 32;
          v55 = v39;
          LODWORD(v63) = v39;
          LODWORD(v68) = v39;
          v40 = v64;
          if ( v39 >= *v64 )
          {
            break;
          }
          v41 = CheckConnectorSupportForPeriodicity(
                  a1,
                  v38,
                  v16,
                  v14,
                  (unsigned int)(int)((double)v39 * 10000000.0 / (double)*((int *)v7 + 1) + 0.5),
                  (void **)Srca);
          v42 = v41 < 0;
          if ( v41 >= 0 )
          {
            if ( (_DWORD)v68 == (_DWORD)Src )
            {
              v43 = v66;
              *v66 = (unsigned int)Src;
              v40 = v64;
              goto LABEL_59;
            }
            v42 = v41 < 0;
          }
          v37 = v55;
          if ( v42 )
          {
            v37 = v63;
          }
        }
        v43 = v66;
LABEL_59:
        if ( *v43 < *v40 )
        {
          while ( v10 < 3 )
          {
            LODWORD(v63) = 32 * (1 << v10);
            v44 = v63 * ((*v43 - 1) / (unsigned int)v63 + 1);
            LODWORD(v68) = v44;
            if ( v44 < *v40 )
            {
              if ( (int)CheckConnectorSupportForPeriodicity(
                          a1,
                          v38,
                          v16,
                          v14,
                          (unsigned int)(int)((double)v44 * 10000000.0 / (double)*((int *)v7 + 1) + 0.5),
                          (void **)Srca) >= 0
                && (_DWORD)Src == (_DWORD)v68 )
              {
                v45 = v65;
                *v65 = v63;
                v40 = v64;
                v43 = v66;
                goto LABEL_69;
              }
              v40 = v64;
            }
            ++v10;
            v43 = v66;
          }
          v45 = v65;
LABEL_69:
          v46 = *v40;
          v9 = v64;
          if ( *v45 == *v40 )
          {
            *v45 = v46;
            *v43 = v46;
          }
        }
        else
        {
          v9 = v64;
        }
        goto LABEL_21;
      }
    }
    v9 = v26;
LABEL_21:
    CoTaskMemFree((LPVOID)v16);
LABEL_22:
    *v70 = *v23;
    if ( *v23 > *v9 )
    {
      *v23 = *v9;
    }
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    551LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
    (const char *)(unsigned int)v11);
  if ( pv[0] )
  {
    CoTaskMemFree(pv[0]);
  }
  return v12;
}
