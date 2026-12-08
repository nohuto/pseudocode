/*
 * XREFs of SHInvokeCommandOnBackgroundThread
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAA_NXZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     ResultFromKnownLastError
 *     SHStrDupAsCP
 */

__int64 __fastcall SHInvokeCommandOnBackgroundThread(
        IStream *a1,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        int a5,
        const WCHAR *lpWideCharStr,
        const WCHAR *a7)
{
  int v7; // esi
  __int64 v12; // rdx
  int Error; // edi
  const WCHAR *v14; // rcx
  LPSTREAM *v15; // rbx
  DWORD MessagePos; // eax
  LPSTREAM *ppStm[5]; // [rsp+20h] [rbp-28h] BYREF

  v7 = a5;
  ppStm[0] = 0LL;
  Error = CTCoAllocPolicy::Alloc(a1, 1, 0x58uLL, (void **)ppStm);
  if ( Error < 0 )
  {
    return (unsigned int)Error;
  }
  v14 = lpWideCharStr;
  v15 = ppStm[0];
  if ( !lpWideCharStr )
  {
    v7 = a5 | 1;
LABEL_6:
    if ( a7 )
    {
      Error = _AllocString<CTCoAllocPolicy>((__int64)v14, v12, a7, (char **)v15 + 5);
      if ( Error < 0 )
      {
        goto LABEL_21;
      }
    }
    Error = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3, v15);
    if ( Error < 0 )
    {
      goto LABEL_21;
    }
    if ( a2 )
    {
      Error = CoMarshalInterThreadInterfaceInStream(&GUID_00000000_0000_0000_c000_000000000046, a2, v15 + 1);
      if ( Error < 0 )
      {
        goto LABEL_21;
      }
    }
    v15[3] = a1;
    *((_DWORD *)v15 + 8) = a4 | 0x4000100;
    *((_DWORD *)v15 + 9) = v7 | 0x800;
    MessagePos = GetMessagePos();
    *((_DWORD *)v15 + 13) = SHIWORD(MessagePos);
    *((_DWORD *)v15 + 12) = (__int16)MessagePos;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_45080165>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_45080165>::GetImpl'::`2'::impl) )
    {
      SHGetThreadRef((IUnknown **)v15 + 8);
      if ( TrySubmitThreadpoolCallback((PTP_SIMPLE_CALLBACK)s_BackgroundInvokeThreadPoolCallback, v15, 0LL) )
      {
        return 0;
      }
      Error = ResultFromKnownLastError();
      SafeRelease<IViewSettings>((IUnknown *)v15 + 8);
      goto LABEL_21;
    }
    LODWORD(ppStm[0]) = 0;
    v15[10] = (LPSTREAM)ppStm;
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)s_DoInvokeVerb,
            v15,
            a2 != 0LL ? 106 : 42,
            (LPTHREAD_START_ROUTINE)s_DoInvokeVerbSync) )
    {
      Error = ResultFromKnownLastError();
      if ( Error != -2147024809 )
      {
        goto LABEL_19;
      }
      if ( !SHCreateThread(
              (LPTHREAD_START_ROUTINE)s_DoInvokeVerb,
              v15,
              0x28u,
              (LPTHREAD_START_ROUTINE)s_DoInvokeVerbSync) )
      {
        Error = ResultFromKnownLastError();
LABEL_19:
        if ( Error < 0 )
        {
          goto LABEL_21;
        }
      }
    }
    Error = (int)ppStm[0];
    v15 = 0LL;
    goto LABEL_21;
  }
  Error = SHStrDupAsCP(lpWideCharStr, v12, (LPSTR *)ppStm[0] + 2);
  if ( Error >= 0 )
  {
    goto LABEL_6;
  }
LABEL_21:
  if ( v15 )
  {
    SafeReleaseMarshalInterface(v15);
    SafeReleaseMarshalInterface(v15 + 1);
    CoTaskMemFree(v15[2]);
    CoTaskMemFree(v15[5]);
    CoTaskMemFree(v15);
  }
  return (unsigned int)Error;
}
