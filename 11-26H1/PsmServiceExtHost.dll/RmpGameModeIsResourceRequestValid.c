/*
 * XREFs of ?RmpGameModeIsResourceRequestValid@@YAEPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 * Callers:
 *     ?RmSrvGameModeRegisterPairedAuxiliaryProcess@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAXPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@1K@Z
 *     ?RmSrvGameModeRegisterProcess@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAXPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@K@Z
 * Callees:
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpCpuSetManagerGetGameModeRequestLimits@@YAXPEAU_RM_CPU_SET_MANAGER@@KPEAKPEA_K@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

bool __fastcall RmpGameModeIsResourceRequestValid(
        struct _RM_SERVICE_GLOBALS *a1,
        struct _RM_GAME_MODE_RESOURCE_REQUEST *a2)
{
  int v4; // eax
  ULONG v6; // eax
  unsigned int v7; // esi
  int v8; // ebx
  __int64 v9; // rbp
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)a2 != 6 )
  {
    return 0;
  }
  v4 = *((_DWORD *)a2 + 8) & 1;
  if ( (*((_BYTE *)a2 + 32) & 4) != 0 )
  {
    if ( !v4 )
    {
      return 0;
    }
  }
  else if ( v4
         && (*((_DWORD *)a2 + 1)
          || *((_QWORD *)a2 + 1)
          || *((_DWORD *)a2 + 4) != 10
          || *((_DWORD *)a2 + 5) != 50
          || *((_DWORD *)a2 + 6) != 30
          || (*((_BYTE *)a2 + 32) & 8) != 0) )
  {
    return 0;
  }
  v6 = RtlNumberOfSetBitsUlongPtr(*((_QWORD *)a2 + 1));
  v7 = *((_DWORD *)a2 + 1);
  if ( v7 < v6 )
  {
    return 0;
  }
  if ( v7 > 0x40 )
  {
    return 0;
  }
  v8 = *((_DWORD *)a2 + 7);
  v9 = *((_QWORD *)a2 + 1);
  v10 = 0;
  v11 = 0LL;
  RmpAcquireGlobalLock();
  RmpCpuSetManagerGetGameModeRequestLimits(
    (struct _RM_SERVICE_GLOBALS *)((char *)a1 + 792),
    (v8 & 0x40) != 0,
    &v10,
    &v11);
  RmpReleaseGlobalLock();
  if ( v7 > v10
    || (~v11 & v9) != 0
    || *((_BYTE *)a2 + 36) && *((_BYTE *)a2 + 36) != 2 && *((_BYTE *)a2 + 36) != 3 && *((_BYTE *)a2 + 36) != 6 )
  {
    return 0;
  }
  return (unsigned int)(*((_DWORD *)a2 + 4) - 2) <= 8
      && (unsigned int)(*((_DWORD *)a2 + 5) + *((_DWORD *)a2 + 6)) <= 0x64
      && (*((_BYTE *)a2 + 28) & 0x18) != 0x18;
}
