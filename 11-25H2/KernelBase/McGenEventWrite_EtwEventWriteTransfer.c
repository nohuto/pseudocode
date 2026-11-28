/*
 * XREFs of McGenEventWrite_EtwEventWriteTransfer @ 0x18009B818
 * Callers:
 *     McTemplateU0qjzq_EtwEventWriteTransfer @ 0x18009B674 (McTemplateU0qjzq_EtwEventWriteTransfer.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x18009B738 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 *     McTemplateU0qjj_EtwEventWriteTransfer @ 0x18009BF74 (McTemplateU0qjj_EtwEventWriteTransfer.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x18009C0BC (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x180122B20 (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0jq_EtwEventWriteTransfer @ 0x180123CF0 (McTemplateU0jq_EtwEventWriteTransfer.c)
 *     McTemplateU0jx_EtwEventWriteTransfer @ 0x180123EC4 (McTemplateU0jx_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18012463C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     McTemplateU0qj_EtwEventWriteTransfer @ 0x18015A66C (McTemplateU0qj_EtwEventWriteTransfer.c)
 *     McTemplateU0jj_EtwEventWriteTransfer @ 0x18015A7B8 (McTemplateU0jj_EtwEventWriteTransfer.c)
 *     McTemplateU0jqq_EtwEventWriteTransfer @ 0x18015A828 (McTemplateU0jqq_EtwEventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EtwEventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    *(_QWORD *)UserData = v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v6;
  return EtwEventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
