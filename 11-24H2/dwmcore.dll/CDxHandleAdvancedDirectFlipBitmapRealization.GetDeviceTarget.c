/*
 * XREFs of ?GetDeviceTarget@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAJPEBV?$shared_ptr@VCRegion@@@std@@PEAPEAVIDeviceTarget@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?EnsureRenderTarget@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SaveOffOverdraw@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDxHandleAdvancedDirectFlipBitmapRealization::GetDeviceTarget(__int64 a1, _QWORD *a2, __int64 *a3)
{
  CDxHandleAdvancedDirectFlipBitmapRealization *v3; // rsi
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v8; // eax
  __int64 v9; // rcx

  v3 = (CDxHandleAdvancedDirectFlipBitmapRealization *)(a1 - 400);
  if ( a2
    && (std::shared_ptr<CRegion>::operator=((_QWORD *)(a1 + 16), a2),
        v6 = CDxHandleAdvancedDirectFlipBitmapRealization::SaveOffOverdraw(v3),
        v7 = v6,
        v6 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xA2u, 0LL);
  }
  else
  {
    v8 = CDxHandleAdvancedDirectFlipBitmapRealization::EnsureRenderTarget(v3);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xA5u, 0LL);
    }
    else
    {
      v9 = (*(_QWORD *)(a1 + 8) + 16LL) & -(__int64)(*(_QWORD *)(a1 + 8) != 0LL);
      *a3 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  return v7;
}
