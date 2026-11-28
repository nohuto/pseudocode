/*
 * XREFs of ??$LibraryQueryFolder_CreateViewObject@AEBU_GUID@@@LibraryQueryFolderTelemetry@@SAXAEBU_GUID@@@Z @ 0x1800A9234
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801652D0 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800B7EE4 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

const struct _tlgProvider_t *__fastcall LibraryQueryFolderTelemetry::LibraryQueryFolder_CreateViewObject<_GUID const &>(
        __int128 *a1)
{
  const struct _tlgProvider_t *result; // rax
  __int128 v3; // xmm0
  __int128 v4; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-48h] BYREF
  __int128 *v6; // [rsp+60h] [rbp-28h]
  int v7; // [rsp+68h] [rbp-20h]
  int v8; // [rsp+6Ch] [rbp-1Ch]

  result = FileExplorerLogging::Provider();
  if ( *(_DWORD *)result > 5u )
  {
    v3 = *a1;
    v8 = 0;
    v6 = &v4;
    v7 = 16;
    v4 = v3;
    return (const struct _tlgProvider_t *)tlgWriteTransfer_EtwEventWriteTransfer(
                                            (int)result,
                                            (int)&dword_1806C1FC4,
                                            0,
                                            0,
                                            3u,
                                            (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return result;
}
