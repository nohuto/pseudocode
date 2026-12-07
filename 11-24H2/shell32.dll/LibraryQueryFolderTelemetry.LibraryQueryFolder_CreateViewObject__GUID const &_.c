/*
 * XREFs of ??$LibraryQueryFolder_CreateViewObject@AEBU_GUID@@@LibraryQueryFolderTelemetry@@SAXAEBU_GUID@@@Z
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

int __fastcall LibraryQueryFolderTelemetry::LibraryQueryFolder_CreateViewObject<_GUID const &>(__int128 *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int128 v3; // xmm0
  __int128 v5; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-48h] BYREF
  __int128 *v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+6Ch] [rbp-1Ch]

  v2 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v3 = *a1;
    v9 = 0;
    v7 = &v5;
    v8 = 16;
    v5 = v3;
    LODWORD(v2) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v2,
                    (unsigned __int8 *)dword_1806C1FC4,
                    0LL,
                    0LL,
                    3u,
                    &v6);
  }
  return (int)v2;
}
