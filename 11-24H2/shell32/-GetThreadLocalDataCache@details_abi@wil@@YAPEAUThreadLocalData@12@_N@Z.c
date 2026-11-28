/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18007F320
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x18005CAF0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18006D0A0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ??R_lambda_6b05b266a64cab3589f1350d834df7c3_@@QEBAJXZ @ 0x18007A450 (--R_lambda_6b05b266a64cab3589f1350d834df7c3_@@QEBAJXZ.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18007EB38 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x18007F140 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18007F9F8 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x18007FD80 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B1BD0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18010477C (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180168704 (-SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180050384 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18007F480 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 */

// Hidden C++ exception states: #wind=1
struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  char v1; // si
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v6; // rbp
  __int64 i; // rax
  struct wil::details_abi::ThreadLocalData *v8; // rdx
  struct wil::details_abi::ThreadLocalData *result; // rax
  char *v10; // rax
  signed __int64 v11; // rcx
  signed __int64 v12; // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v1 = (char)this;
  v2 = wil::details_abi::g_pProcessLocalData;
  if ( !wil::details_abi::g_pProcessLocalData )
    return 0LL;
  if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
  {
    v13 = 0LL;
    if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
                *(_QWORD *)wil::details_abi::g_pProcessLocalData,
                &v13) >= 0
      && !*(_QWORD *)(v2 + 8) )
    {
      *(_QWORD *)(v2 + 8) = v13;
    }
  }
  v3 = *(_QWORD *)(v2 + 8);
  v4 = v3 + 32;
  if ( !v3 )
    v4 = 0LL;
  if ( !v4 )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v6 = 8 * (CurrentThreadId % 0xAuLL);
  for ( i = *(_QWORD *)(v4 + v6 + 8); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
    {
      v8 = (struct wil::details_abi::ThreadLocalData *)(i + 16);
      goto LABEL_11;
    }
  }
  if ( !v1 )
    return 0LL;
  v10 = (char *)wil::details::ProcessHeapAlloc(0, 0x38uLL);
  v11 = (signed __int64)v10;
  if ( !v10 )
    return 0LL;
  *(_DWORD *)v10 = CurrentThreadId;
  *((_DWORD *)v10 + 1) = 0;
  *((_QWORD *)v10 + 1) = 0LL;
  v8 = (struct wil::details_abi::ThreadLocalData *)(v10 + 16);
  *((_WORD *)v10 + 8) = 40;
  *((_WORD *)v10 + 9) = 0;
  *((_DWORD *)v10 + 5) = 0;
  *((_QWORD *)v10 + 3) = 0LL;
  *((_QWORD *)v10 + 4) = 0LL;
  *((_QWORD *)v10 + 5) = 0LL;
  *((_QWORD *)v10 + 6) = 0LL;
  do
  {
    v12 = *(_QWORD *)(v4 + v6 + 8);
    *(_QWORD *)(v11 + 8) = v12;
  }
  while ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + v6 + 8), v11, v12) );
LABEL_11:
  result = v8;
  if ( v8 )
  {
    if ( !*((_QWORD *)v8 + 1) )
      *((_QWORD *)v8 + 1) = v4 + 4;
  }
  return result;
}
