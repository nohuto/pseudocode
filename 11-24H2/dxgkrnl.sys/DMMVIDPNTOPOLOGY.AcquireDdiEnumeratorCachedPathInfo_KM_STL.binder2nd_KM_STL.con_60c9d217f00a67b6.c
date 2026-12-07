/*
 * XREFs of ??$AcquireDdiEnumeratorCachedPathInfo@V?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 * Callers:
 *     ?AcquireNextPathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEBU3@@Z
 *     ?AcquirePathInfo@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIPEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?AcquirePathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIPEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_PRESENT_PATH@@@?$Set@VDMMVIDPNPRESENTPATH@@@@SAPEAV12@QEBVDMMVIDPNPRESENTPATH@@@Z
 *     ?GetContentRotationHw@DMMVIDPNPRESENTPATH@@QEBA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@XZ
 *     ?GetMacroVisionTriggerBits@DMMVIDPNPRESENTPATH@@QEBAIXZ
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::binder2nd<KM_STL::const_mem_fun1_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY,DMMVIDPNPRESENTPATH const *>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  _QWORD *Instance; // rbp
  _DWORD *v13; // rbx
  int ContentRotationHw; // eax
  int v15; // ecx
  int MacroVisionTriggerBits; // eax
  __int64 v17; // rax
  __int128 *v18; // rax
  __int64 v19; // xmm1_8
  __int64 result; // rax
  __int128 v21; // xmm0
  __int64 v22; // xmm1_8
  SIZE_T v23; // rdi
  PVOID v24; // rax
  PVOID v25; // rsi
  void *v26; // rcx
  __int128 v27; // [rsp+20h] [rbp-48h] BYREF
  __int64 v28; // [rsp+30h] [rbp-38h]
  __int128 v29; // [rsp+38h] [rbp-30h] BYREF
  __int64 v30; // [rsp+48h] [rbp-20h]

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1926;
  }
  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 192) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))a2)(a1 + *(int *)(a2 + 8), *(_QWORD *)(a2 + 16));
    v11 = v8;
    if ( v8 )
    {
      Instance = Set<DMMVIDPNPRESENTPATH>::SetEnumerator<_D3DKMDT_VIDPN_PRESENT_PATH>::CreateInstance(v8);
      if ( Instance )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        v13 = Instance + 2;
        *((_DWORD *)Instance + 7) = *(_DWORD *)(v11 + 112);
        if ( a4 )
        {
          ContentRotationHw = DMMVIDPNPRESENTPATH::GetContentRotationHw((DMMVIDPNPRESENTPATH *)v11);
        }
        else
        {
          ContentRotationHw = *(_DWORD *)(v11 + 116);
        }
        *((_DWORD *)Instance + 9) = ContentRotationHw;
        *((_DWORD *)Instance + 6) = *(_DWORD *)(v11 + 104);
        *v13 = *(_DWORD *)(*(_QWORD *)(v11 + 88) + 24LL);
        *((_DWORD *)Instance + 5) = *(_DWORD *)(*(_QWORD *)(v11 + 96) + 24LL);
        *((_DWORD *)Instance + 20) = *(_DWORD *)(v11 + 164);
        v15 = *(_DWORD *)(v11 + 172);
        *((_DWORD *)Instance + 21) = v15;
        *((_DWORD *)Instance + 87) = *(_DWORD *)(v11 + 168);
        if ( v15 == 2 )
        {
          MacroVisionTriggerBits = DMMVIDPNPRESENTPATH::GetMacroVisionTriggerBits((DMMVIDPNPRESENTPATH *)v11);
        }
        else
        {
          MacroVisionTriggerBits = 0;
        }
        *((_DWORD *)Instance + 22) = MacroVisionTriggerBits;
        if ( Instance == (_QWORD *)-32LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 842;
        }
        *((_DWORD *)Instance + 8) = *(_DWORD *)(v11 + 120);
        if ( Instance == (_QWORD *)-40LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 849;
        }
        *((_DWORD *)Instance + 10) = *(_DWORD *)(v11 + 124);
        v17 = *(_QWORD *)(v11 + 184);
        if ( v17 )
        {
          v21 = *(_OWORD *)(v17 + 16);
          v22 = *(_QWORD *)(v17 + 32);
          v18 = &v27;
          v27 = v21;
          v28 = v22;
        }
        else
        {
          v18 = &v29;
          v29 = *(_OWORD *)&g_DefaultGammaRamp.Type;
          v30 = 0LL;
        }
        v19 = *((_QWORD *)v18 + 2);
        *((_OWORD *)Instance + 22) = *v18;
        Instance[46] = v19;
        if ( !Instance[46] )
        {
          goto LABEL_17;
        }
        v23 = Instance[45];
        v24 = operator new[](v23, 0x4E506456u, POOL_FLAG_PAGED);
        v25 = v24;
        if ( v24 )
        {
          memmove(v24, (const void *)Instance[46], v23);
          Instance[46] = v25;
LABEL_17:
          *a3 = v13;
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          return 0LL;
        }
        WdLogSingleEntry1(6LL, v23);
        v26 = Instance;
        WdLogGlobalForLineNumber = 2029;
      }
      else
      {
        WdLogSingleEntry1(6LL, a1);
        v26 = 0LL;
        WdLogGlobalForLineNumber = 1972;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
      return 3221225495LL;
    }
    else
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v10, v9) + 24) = a2;
      result = 3223192359LL;
      WdLogGlobalForLineNumber = 1953;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, a1);
    result = 3223192375LL;
    WdLogGlobalForLineNumber = 1936;
  }
  return result;
}
