/*
 * XREFs of ?HampManagerTerminateHostIfSuspended@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@W4_HOST_GROUP@@PEAE@Z
 * Callers:
 *     ?HampOplockCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?HamSrvTerminateIfSuspendedByProcess@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEAE@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ?HampHostTerminateIfSuspended@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAE@Z
 *     ?RmHamFindHostByPid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

void __fastcall HampManagerTerminateHostIfSuspended(__int64 a1, unsigned int a2, __int64 a3, int a4, int a5, _BYTE *a6)
{
  char v7; // di
  int HostByPid; // eax
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-Ch] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v15; // [rsp+48h] [rbp-8h] BYREF
  int v16; // [rsp+70h] [rbp+20h] BYREF

  v16 = a3;
  v15 = 0LL;
  v7 = 0;
  LOBYTE(a5) = 0;
  HostByPid = RmHamFindHostByPid(a1, a2, a3, &v15);
  if ( HostByPid < 0 )
  {
    if ( (unsigned int)dword_1800E22B0 > 4
      && (qword_1800E22C0 & 0x40) != 0
      && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
    {
      a5 = HostByPid;
      v16 = a4;
      v13 = 1;
      v14 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1800E22B0,
        byte_1800D052D,
        v11,
        v12,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v16,
        (__int64)&a5);
    }
  }
  else
  {
    HampHostTerminateIfSuspended((__int64)v15, v10, a4, (unsigned __int8 *)&a5);
    v7 = a5;
  }
  if ( a6 )
  {
    *a6 = v7;
  }
  if ( v15 )
  {
    RmHamHostDereference(v15);
  }
}
