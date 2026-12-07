/*
 * XREFs of ??$AcquireDdiEnumeratorCachedModeInfo@V?$mem_fun_t@PEAVDMMVIDPNSOURCEMODE@@VDMMVIDPNSOURCEMODESET@@@KM_STL@@@DMMVIDPNSOURCEMODESET@@QEAAJV?$mem_fun_t@PEAVDMMVIDPNSOURCEMODE@@VDMMVIDPNSOURCEMODESET@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     ?AcquireFirstModeInfo@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?AcquireFirstModeInfo@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?AcquirePinnedModeInfo@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_SOURCE_MODE@@@?$Set@VDMMVIDPNSOURCEMODE@@@@SAPEAV12@QEBVDMMVIDPNSOURCEMODE@@@Z
 *     ?GetTextInfo@DMMVIDPNSOURCEMODE@@QEBAPEBW4_D3DKMDT_TEXT_RENDERING_FORMAT@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DMMVIDPNSOURCEMODESET::AcquireDdiEnumeratorCachedModeInfo<KM_STL::mem_fun_t<DMMVIDPNSOURCEMODE *,DMMVIDPNSOURCEMODESET>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *Instance; // rbp
  int v12; // r8d
  __int64 v13; // rdx
  int v14; // ecx
  __int64 result; // rax

  v3 = 0;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 490;
  }
  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 136) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))a2)(a1 + *(int *)(a2 + 8));
    v10 = v7;
    if ( v7 )
    {
      Instance = Set<DMMVIDPNSOURCEMODE>::SetEnumerator<_D3DKMDT_VIDPN_SOURCE_MODE>::CreateInstance(v7);
      if ( !Instance )
      {
        WdLogSingleEntry1(6LL, a1);
        WdLogGlobalForLineNumber = 538;
        v3 = -1073741801;
        goto LABEL_11;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
      *((_DWORD *)Instance + 4) = *(_DWORD *)(v10 + 24);
      v12 = *(_DWORD *)(v10 + 72);
      *((_DWORD *)Instance + 5) = v12;
      v13 = (unsigned int)(v12 - 1);
      if ( v12 != 1 )
      {
        if ( v12 == 2 )
        {
          *((enum _D3DKMDT_TEXT_RENDERING_FORMAT *)Instance + 6) = *DMMVIDPNSOURCEMODE::GetTextInfo((DMMVIDPNSOURCEMODE *)v10);
LABEL_10:
          *a3 = Instance + 2;
LABEL_11:
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          return v3;
        }
        v13 = (unsigned int)(v12 - 3);
        if ( (unsigned int)v13 >= 2 )
        {
          if ( (unsigned int)(v12 - 1) <= 3 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 579;
          }
          goto LABEL_10;
        }
      }
      v14 = *(_DWORD *)(v10 + 72);
      if ( ((v14 - 1) & 0xFFFFFFFC) != 0 || v14 == 2 )
      {
        WdLogSingleEntry0(1LL, v13);
        WdLogGlobalForLineNumber = 167;
      }
      *(_OWORD *)(Instance + 3) = *(_OWORD *)(v10 + 76);
      *(_OWORD *)(Instance + 5) = *(_OWORD *)(v10 + 92);
      goto LABEL_10;
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v9, v8) + 24) = a2;
    result = 3223192394LL;
    WdLogGlobalForLineNumber = 519;
  }
  else
  {
    WdLogSingleEntry1(2LL, a1);
    result = 3223192352LL;
    WdLogGlobalForLineNumber = 500;
  }
  return result;
}
