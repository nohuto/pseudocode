/*
 * XREFs of McGenEventWrite_EtwEventWriteTransfer @ 0x180090FDC
 * Callers:
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180090658 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     McTemplateU0qjj_EtwEventWriteTransfer @ 0x1800906CC (McTemplateU0qjj_EtwEventWriteTransfer.c)
 *     McTemplateU0qjzq_EtwEventWriteTransfer @ 0x180090E38 (McTemplateU0qjzq_EtwEventWriteTransfer.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180090EFC (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x180126324 (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0jq_EtwEventWriteTransfer @ 0x180128790 (McTemplateU0jq_EtwEventWriteTransfer.c)
 *     McTemplateU0jx_EtwEventWriteTransfer @ 0x180128800 (McTemplateU0jx_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801293B4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     McTemplateU0qj_EtwEventWriteTransfer @ 0x18015F320 (McTemplateU0qj_EtwEventWriteTransfer.c)
 *     McTemplateU0jj_EtwEventWriteTransfer @ 0x18015F450 (McTemplateU0jj_EtwEventWriteTransfer.c)
 *     McTemplateU0jqq_EtwEventWriteTransfer @ 0x18015F540 (McTemplateU0jqq_EtwEventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EtwEventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // r10d

  v5 = (unsigned __int16 *)a1[1];
  if ( v5 )
  {
    *(_QWORD *)UserData = v5;
    v6 = 2;
    LODWORD(v5) = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v6 = 0;
  }
  *((_DWORD *)UserData + 2) = (_DWORD)v5;
  *((_DWORD *)UserData + 3) = v6;
  return EtwEventWriteTransfer(*a1, a2, 0LL, 0LL, UserDataCount, UserData);
}
