/*
 * XREFs of DxgkOpenSyncObjectFromNtHandle2Internal
 * Callers:
 *     ?Initialize@CFlipAwayFence@@AEAAJAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 *     ?UpdateRenderFence@CAdapter@@QEAAJPEAX@Z
 * Callees:
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 */

__int64 __fastcall DxgkOpenSyncObjectFromNtHandle2Internal(
        struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 *a1,
        char a2,
        __int64 a3)
{
  char v3; // r9

  v3 = a3;
  LOBYTE(a3) = a2;
  return DxgkOpenSyncObjectFromNtHandle2Impl(a1, 0, a3, v3);
}
