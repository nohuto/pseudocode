/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 * Callers:
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ?IsOOBEWnfPublishedExternally@@YA_NXZ
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4)
{
  ULONGLONG v4; // rax
  unsigned __int16 *v5; // rdx
  EVENT_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int16 *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  *(_DWORD *)&v7.Id = *a2 << 24;
  *(_DWORD *)&v7.Level = *(unsigned __int16 *)(a2 + 1);
  v4 = *(_QWORD *)(a2 + 3);
  v5 = (unsigned __int16 *)(a2 + 11);
  v7.Keyword = v4;
  v8.Ptr = *(_QWORD *)(a1 + 8);
  v8.Size = *(unsigned __int16 *)v8.Ptr;
  LODWORD(v4) = *v5;
  v8.Reserved = 2;
  v9 = v5;
  v10 = v4;
  v11 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &v7, a3, a4, 2u, &v8);
}
