/*
 * XREFs of ?UnpinFrameBufferForSave@DXGADAPTER@@QEAAJI@Z
 * Callers:
 *     DxgkUnpinFrameBufferForSaveCB
 * Callees:
 *     ?SysMmClosePhysicalObject@@YAXPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SysMmFreeAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAU_DXGK_ADL@@@Z
 *     ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::UnpinFrameBufferForSave(DXGADAPTER *this, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  _MDL *v5; // rbp
  struct _DXGK_ADL *v6; // rdx
  char *v7; // rbx

  v3 = a2;
  if ( a2 >= *((_DWORD *)this + 74) )
  {
    WdLogSingleEntry1(2LL, a2);
    WdLogGlobalForLineNumber = 11552;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"UnpinFrameBufferForSave Invalid physical adapter index. Index=%u",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  else
  {
    v4 = *((_QWORD *)this + 380) + 344LL * a2;
    v5 = *(_MDL **)(v4 + 72);
    if ( !v5 )
    {
      WdLogSingleEntry0(1LL, a2, a3);
      WdLogGlobalForLineNumber = 11558;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pMdl != nullptr", 11558LL, 0LL, 0LL, 0LL, 0LL);
    }
    v6 = *(struct _DXGK_ADL **)(v4 + 80);
    if ( v6 )
    {
      SysMmFreeAdl(*(struct SYSMM_ADAPTER_OBJECT **)(v4 + 96), v6);
    }
    SysMmClosePhysicalObject(*(struct SYSMM_ADAPTER_OBJECT **)(v4 + 96), (__int64)v6, a3);
    SysMmUnreferencePhysicalObject(*(struct SYSMM_PHYSICAL_OBJECT **)(v4 + 88));
    v7 = (char *)v5->StartVa + v5->ByteOffset;
    MmUnlockPages(v5);
    IoFreeMdl(v5);
    MmUnmapViewInSystemSpace(v7);
    *(_QWORD *)(v4 + 88) = 0LL;
    *(_QWORD *)(v4 + 96) = 0LL;
    *(_QWORD *)(v4 + 72) = 0LL;
    *(_QWORD *)(v4 + 80) = 0LL;
    return 0LL;
  }
}
