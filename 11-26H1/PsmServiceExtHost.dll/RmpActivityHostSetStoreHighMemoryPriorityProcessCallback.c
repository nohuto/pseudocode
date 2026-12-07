/*
 * XREFs of ?RmpActivityHostSetStoreHighMemoryPriorityProcessCallback@@YAJPEAU_RM_ACTIVITY_HOST@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 */

__int64 __fastcall RmpActivityHostSetStoreHighMemoryPriorityProcessCallback(
        struct _RM_ACTIVITY_HOST *a1,
        void *a2,
        int a3,
        void *a4)
{
  unsigned __int32 v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int32 v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-30h] BYREF
  _DWORD SystemInformation[2]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp-10h]
  int v16; // [rsp+98h] [rbp+18h] BYREF

  v12[1] = a2;
  v15 = 16LL;
  v12[0] = 257LL;
  SystemInformation[0] = 1;
  SystemInformation[1] = 20;
  v14 = v12;
  v6 = NtSetSystemInformation(SystemStoreInformation, SystemInformation, 0x18u);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    v11 = *((_QWORD *)a1 + 4);
    v16 = a3;
    v10 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E22B0,
      byte_1800D5111,
      v7,
      v8,
      (__int64)&v10,
      (__int64)&v16,
      (__int64)&v11);
  }
  return v6;
}
