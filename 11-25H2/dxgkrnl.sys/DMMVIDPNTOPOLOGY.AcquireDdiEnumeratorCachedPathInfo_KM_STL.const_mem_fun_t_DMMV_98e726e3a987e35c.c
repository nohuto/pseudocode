/*
 * XREFs of ??$AcquireDdiEnumeratorCachedPathInfo@V?$const_mem_fun_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$const_mem_fun_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 * Callers:
 *     ?AcquireFirstPathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_PRESENT_PATH@@@?$Set@VDMMVIDPNPRESENTPATH@@@@SAPEAV12@QEBVDMMVIDPNPRESENTPATH@@@Z
 *     ?GetFirstPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@XZ
 *     ?GetMacroVisionTriggerBits@DMMVIDPNPRESENTPATH@@QEBAIXZ
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::const_mem_fun_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  DMMVIDPNTOPOLOGY *v6; // rcx
  struct DMMVIDPNPRESENTPATH *FirstPath; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DMMVIDPNPRESENTPATH *v10; // rdi
  _QWORD *Instance; // rbp
  _DWORD *v12; // rbx
  int v13; // edx
  int v14; // ecx
  int MacroVisionTriggerBits; // eax
  __int64 v16; // rax
  __int128 *v17; // rax
  __int64 v18; // xmm1_8
  __int64 result; // rax
  __int128 v20; // xmm0
  __int64 v21; // xmm1_8
  SIZE_T v22; // rdi
  PVOID v23; // rax
  PVOID v24; // rsi
  void *v25; // rcx
  __int128 v26; // [rsp+20h] [rbp-38h] BYREF
  __int64 v27; // [rsp+30h] [rbp-28h]
  __int128 v28; // [rsp+38h] [rbp-20h] BYREF
  __int64 v29; // [rsp+48h] [rbp-10h]

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1926;
  }
  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 192) )
  {
    v6 = (DMMVIDPNTOPOLOGY *)(a1 + *(int *)(a2 + 8));
    if ( *(struct DMMVIDPNPRESENTPATH *(__fastcall **)(DMMVIDPNTOPOLOGY *))a2 == DMMVIDPNTOPOLOGY::GetFirstPath )
    {
      FirstPath = DMMVIDPNTOPOLOGY::GetFirstPath(v6);
    }
    else
    {
      FirstPath = (struct DMMVIDPNPRESENTPATH *)(*(__int64 (__fastcall **)(DMMVIDPNTOPOLOGY *))a2)(v6);
    }
    v10 = FirstPath;
    if ( FirstPath )
    {
      Instance = Set<DMMVIDPNPRESENTPATH>::SetEnumerator<_D3DKMDT_VIDPN_PRESENT_PATH>::CreateInstance((__int64)FirstPath);
      if ( Instance )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        v12 = Instance + 2;
        *((_DWORD *)Instance + 7) = *((_DWORD *)v10 + 28);
        v13 = *((_DWORD *)v10 + 29);
        if ( (unsigned int)(v13 - 254) > 1 && v13 && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v10 + 12) + 96LL) + 407LL) )
        {
          v13 = 1;
        }
        *((_DWORD *)Instance + 9) = v13;
        *((_DWORD *)Instance + 6) = *((_DWORD *)v10 + 26);
        *v12 = *(_DWORD *)(*((_QWORD *)v10 + 11) + 24LL);
        *((_DWORD *)Instance + 5) = *(_DWORD *)(*((_QWORD *)v10 + 12) + 24LL);
        *((_DWORD *)Instance + 20) = *((_DWORD *)v10 + 41);
        v14 = *((_DWORD *)v10 + 43);
        *((_DWORD *)Instance + 21) = v14;
        *((_DWORD *)Instance + 87) = *((_DWORD *)v10 + 42);
        if ( v14 == 2 )
        {
          MacroVisionTriggerBits = DMMVIDPNPRESENTPATH::GetMacroVisionTriggerBits(v10);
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
        *((_DWORD *)Instance + 8) = *((_DWORD *)v10 + 30);
        if ( Instance == (_QWORD *)-40LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 849;
        }
        *((_DWORD *)Instance + 10) = *((_DWORD *)v10 + 31);
        v16 = *((_QWORD *)v10 + 23);
        if ( v16 )
        {
          v20 = *(_OWORD *)(v16 + 16);
          v21 = *(_QWORD *)(v16 + 32);
          v17 = &v26;
          v26 = v20;
          v27 = v21;
        }
        else
        {
          v17 = &v28;
          v28 = *(_OWORD *)&g_DefaultGammaRamp.Type;
          v29 = 0LL;
        }
        v18 = *((_QWORD *)v17 + 2);
        *((_OWORD *)Instance + 22) = *v17;
        Instance[46] = v18;
        if ( !Instance[46] )
        {
          goto LABEL_18;
        }
        v22 = Instance[45];
        v23 = operator new[](v22, 0x4E506456u, POOL_FLAG_PAGED);
        v24 = v23;
        if ( v23 )
        {
          memmove(v23, (const void *)Instance[46], v22);
          Instance[46] = v24;
LABEL_18:
          *a3 = v12;
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          return 0LL;
        }
        WdLogSingleEntry1(6LL, v22);
        v25 = Instance;
        WdLogGlobalForLineNumber = 2029;
      }
      else
      {
        WdLogSingleEntry1(6LL, a1);
        v25 = 0LL;
        WdLogGlobalForLineNumber = 1972;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v25);
      return 3221225495LL;
    }
    else
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v9, v8) + 24) = a2;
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
