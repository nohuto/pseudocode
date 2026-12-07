/*
 * XREFs of ?CollectDbgInfo@DXGDEVICE@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@PEAPEAXPEAI@Z
 * Callers:
 *     ?DxgkCollectCoreDbgInfo@@YAJPEAU_TDR_RECOVERY_CONTEXT@@PEAXI@Z
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::CollectDbgInfo(
        DXGDEVICE *this,
        struct _TDR_RECOVERY_CONTEXT *a2,
        void **a3,
        unsigned int *a4)
{
  char *v8; // rcx

  if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(*((ADAPTER_RENDER **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1435;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
      1435LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *a4 < 0xA0 )
  {
    return 2147483653LL;
  }
  v8 = (char *)*a3;
  *(_DWORD *)v8 = 1769366852;
  *((_DWORD *)v8 + 1) = *((_DWORD *)this + 116);
  *(_OWORD *)(v8 + 8) = *((_OWORD *)this + 39);
  *((_QWORD *)v8 + 3) = *((_QWORD *)this + 80);
  *((_OWORD *)v8 + 2) = *(_OWORD *)((char *)this + 1240);
  *((_OWORD *)v8 + 3) = *(_OWORD *)((char *)this + 1256);
  *((_OWORD *)v8 + 4) = *(_OWORD *)((char *)this + 1272);
  *((_OWORD *)v8 + 5) = *(_OWORD *)((char *)this + 1288);
  *((_OWORD *)v8 + 6) = *(_OWORD *)((char *)this + 1832);
  *((_OWORD *)v8 + 7) = *(_OWORD *)((char *)this + 1848);
  *((_OWORD *)v8 + 8) = *(_OWORD *)((char *)this + 1864);
  *((_OWORD *)v8 + 9) = *(_OWORD *)((char *)this + 1880);
  *a3 = (char *)*a3 + 160;
  *a4 -= 160;
  return 0LL;
}
