/*
 * XREFs of ?RmSrvCpuSetManagerReleaseAllocation@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@_K@Z
 * Callers:
 *     ?RmGameModeCpuSetManagerReleaseAllocation@@YAJPEAX0_K@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpCpuSetManagerFindAllocation@@YAPEAU_RM_CPU_SET_ALLOCATION@@PEAU_RM_CPU_SET_MANAGER@@_K@Z
 *     ?RmpCpuSetManagerReleaseAllocation@@YAXPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpUtilCheckStartLockTracking@@YAXPEAKPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpUtilCheckStopLockTracking@@YAXK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 */

__int64 __fastcall RmSrvCpuSetManagerReleaseAllocation(_RTL_SRWLOCK **a1, unsigned __int64 a2)
{
  struct _RM_CPU_SET_ALLOCATION *Allocation; // rax
  char *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v10; // [rsp+40h] [rbp-D8h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-D4h] BYREF
  int v12; // [rsp+48h] [rbp-D0h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v14[144]; // [rsp+60h] [rbp-B8h] BYREF

  memset_0(v14, 0, 0x88uLL);
  v10 = 0;
  if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E2278,
      byte_1800D23D9);
  }
  RmpUtilCheckStartLockTracking(&v10, (struct _CEM_LOCK_TRACKER *)v14);
  RmpAcquireGlobalLock();
  Allocation = RmpCpuSetManagerFindAllocation(*a1, a2);
  v5 = (char *)Allocation;
  if ( Allocation && *((_RTL_SRWLOCK ***)Allocation + 7) == a1 )
  {
    RmpCpuSetManagerReleaseAllocation(Allocation);
    v6 = 0;
LABEL_8:
    RmpObjectRelease(v5);
    goto LABEL_9;
  }
  v6 = -1073741584;
  if ( Allocation )
  {
    goto LABEL_8;
  }
LABEL_9:
  RmpReleaseGlobalLock();
  if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 9LL) )
  {
    v12 = *((_DWORD *)a1 + 14);
    v13 = a2;
    v11 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E2278,
      byte_1800D238E,
      v7,
      v8,
      (__int64)&v11,
      (__int64)&v12,
      (__int64)&v13);
  }
  RmpUtilCheckStopLockTracking(v10);
  return v6;
}
