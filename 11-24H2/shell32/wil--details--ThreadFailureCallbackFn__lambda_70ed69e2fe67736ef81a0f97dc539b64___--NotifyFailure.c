/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_70ed69e2fe67736ef81a0f97dc539b64___::NotifyFailure @ 0x1805A4750
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x1805A47F0 (-OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_70ed69e2fe67736ef81a0f97dc539b64___::NotifyFailure(
        __int64 a1,
        const unsigned __int16 *a2)
{
  DesktopIconLayoutDataModel::OnFailure(
    *(DesktopIconLayoutDataModel **)(a1 + 56),
    a2,
    (const struct wil::FailureInfo *)a2,
    1);
  return 0;
}
