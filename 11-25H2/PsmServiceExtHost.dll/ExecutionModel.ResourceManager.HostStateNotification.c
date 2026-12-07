/*
 * XREFs of ?HostStateNotification@ResourceManager@ExecutionModel@@UEAAXPEBGPEAT_RM_SID@@KQEAKQEA_KKW4_PSM_INTERNAL_HOST_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCompleteQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?OnApplicationTerminated@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostFindByHostId@@YAJPEAU_RM_SERVICE_GLOBALS@@_KW4_HOST_GROUP@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

void __fastcall ExecutionModel::ResourceManager::HostStateNotification(
        __int64 a1,
        wchar_t *a2,
        void *a3,
        int a4,
        int *a5,
        __int64 *a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v11; // r12
  int v12; // eax
  char *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdi
  int v18; // ebx
  ULONG v19; // eax
  PVOID P; // [rsp+28h] [rbp-D8h] BYREF
  PSID Sid; // [rsp+30h] [rbp-D0h]
  wchar_t *Source; // [rsp+38h] [rbp-C8h]
  wchar_t Destination[232]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v25[68]; // [rsp+210h] [rbp+110h] BYREF
  int v26; // [rsp+254h] [rbp+154h]
  int v27; // [rsp+258h] [rbp+158h]
  __int64 v28; // [rsp+260h] [rbp+160h]

  Sid = a3;
  Source = a2;
  if ( a8 <= 1 && a7 )
  {
    v11 = a7;
    do
    {
      if ( a8 )
      {
        P = 0LL;
        RmpAcquireGlobalLock();
        v12 = RmpActivityHostFindByHostId(*(_QWORD *)(a1 + 120), *a6, 2, (char **)&P);
        v13 = (char *)P;
        if ( v12 >= 0 )
        {
          HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)P + 8, 0);
          HampHostCompleteQuiesce((struct _RM_HAM_ACTIVITY_HOST *)(v13 + 64), v14, v15, v16);
          HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)(v13 + 64));
        }
        RmpReleaseGlobalLock();
        if ( v13 )
        {
          RmpObjectRelease(v13);
        }
      }
      else
      {
        v17 = *a6;
        v18 = *a5;
        memset_0(Destination, 0, 0x228uLL);
        wcscpy_s(Destination, 0xE8uLL, Source);
        memset_0(v25, 0, sizeof(v25));
        v19 = RtlLengthSid(Sid);
        memcpy_0(v25, Sid, v19);
        v26 = a4;
        v27 = v18;
        v28 = v17;
        ExecutionModel::ResourceManager::OnApplicationTerminated(
          (ExecutionModel::ResourceManager *)(a1 - 8),
          (struct _RM_PSM_HOST_INFO *)Destination);
      }
      ++a6;
      ++a5;
      --v11;
    }
    while ( v11 );
  }
}
