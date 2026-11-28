/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x14004324C
 * Callers:
 *     ?IsOOBEWnfPublishedExternally@@YA_NXZ @ 0x140055C8C (-IsOOBEWnfPublishedExternally@@YA_NXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1400738A4 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x14007C9C4 (--$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x14009493C (--$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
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
  unsigned __int16 *v8; // [rsp+48h] [rbp-30h] BYREF
  int v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+54h] [rbp-24h]
  unsigned __int16 *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  *(_DWORD *)&v7.Id = *a2 << 24;
  *(_DWORD *)&v7.Level = *(unsigned __int16 *)(a2 + 1);
  v4 = *(_QWORD *)(a2 + 3);
  v5 = (unsigned __int16 *)(a2 + 11);
  v7.Keyword = v4;
  v8 = *(unsigned __int16 **)(a1 + 8);
  v9 = *v8;
  LODWORD(v4) = *v5;
  v10 = 2;
  v11 = v5;
  v12 = v4;
  v13 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &v7, a3, a4, 2u, (PEVENT_DATA_DESCRIPTOR)&v8);
}
