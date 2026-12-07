/*
 * XREFs of ?HostStateNotification@ResourceManager@ExecutionModel@@UEAAXPEBGPEAT_RM_SID@@KQEAKQEA_KKW4_PSM_INTERNAL_HOST_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampHostCompleteQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?OnApplicationTerminated@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostFindByHostId@@YAJPEAU_RM_SERVICE_GLOBALS@@_KW4_HOST_GROUP@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     CempLockAcquireExclusive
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
  __int64 v8; // r14
  __int64 v11; // rsi
  __int64 v12; // rdi
  int v13; // ebx
  ULONG v14; // eax
  int v15; // eax
  char *v16; // r14
  DWORD v17; // esi
  _QWORD *Value; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 *v22; // rax
  __int64 v23; // r8
  PVOID P; // [rsp+28h] [rbp-D8h] BYREF
  PSID Sid; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  wchar_t *Source; // [rsp+48h] [rbp-B8h]
  wchar_t Destination[232]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[68]; // [rsp+220h] [rbp+120h] BYREF
  int v33; // [rsp+264h] [rbp+164h]
  int v34; // [rsp+268h] [rbp+168h]
  __int64 v35; // [rsp+270h] [rbp+170h]

  v8 = a1;
  Sid = a3;
  Source = a2;
  v28 = a1;
  if ( a8 <= 1 && a7 )
  {
    v11 = a7;
    v29 = a7;
    do
    {
      if ( a8 )
      {
        P = 0LL;
        RmpAcquireGlobalLock();
        v15 = RmpActivityHostFindByHostId(*(_QWORD *)(v8 + 120), *a6, 2, (char **)&P);
        v16 = (char *)P;
        if ( v15 >= 0 )
        {
          v17 = HampLockTrackerId;
          if ( HampLockTrackerId != -1 )
          {
            Value = TlsGetValue(HampLockTrackerId);
            if ( (*(_QWORD *)TlsGetValue(v17) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
            {
              NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
            }
            *Value |= 2uLL;
            ++Value[2];
          }
          CempLockAcquireExclusive((__int64)(v16 + 56));
          HampHostCompleteQuiesce((struct _RM_HAM_ACTIVITY_HOST *)(v16 + 56), v19, v20, v21);
          if ( HampLockTrackerId != -1 )
          {
            v22 = (__int64 *)TlsGetValue(HampLockTrackerId);
            v23 = *v22;
            if ( (*v22 & 2) == 0 )
            {
              NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
            }
            if ( v22[2]-- == 1 )
            {
              *v22 = v23 & 0xFFFFFFFFFFFFFFFDuLL;
            }
          }
          *((_DWORD *)v16 + 16) = 0;
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v16 + 7);
          v11 = v29;
        }
        RmpReleaseGlobalLock();
        if ( v16 )
        {
          RmpObjectRelease(v16);
        }
        v8 = v28;
      }
      else
      {
        v12 = *a6;
        v13 = *a5;
        memset_0(Destination, 0, 0x228uLL);
        wcscpy_s(Destination, 0xE8uLL, Source);
        memset_0(v32, 0, sizeof(v32));
        v14 = RtlLengthSid(Sid);
        memcpy_0(v32, Sid, v14);
        v33 = a4;
        v34 = v13;
        v35 = v12;
        ExecutionModel::ResourceManager::OnApplicationTerminated(
          (ExecutionModel::ResourceManager *)(v8 - 8),
          (struct _RM_PSM_HOST_INFO *)Destination);
      }
      ++a6;
      ++a5;
      v29 = --v11;
    }
    while ( v11 );
  }
}
