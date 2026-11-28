/*
 * XREFs of ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180230A04
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180054540 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x180055E44 (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x180136C40 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z @ 0x180234A4C (-SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z.c)
 *     ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x18033B6F8 (-_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z @ 0x180128078 (--$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = -2147024882;
  wil::details::ReportFailure_Hr<2>((__int64)this, (int)a2, a3, 0LL, 0LL, retaddr, v4);
}
