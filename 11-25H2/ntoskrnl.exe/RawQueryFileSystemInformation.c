/*
 * XREFs of RawQueryFileSystemInformation
 * Callers:
 *     RawUserFsCtrl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     Feature_RAW_Sector_Alignment_Fix__private_IsEnabledDeviceUsageNoInline
 *     IoBuildSynchronousFsdRequest
 *     IofCallDriver
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     RawPerformDevIoCtrl
 */

__int64 __fastcall RawQueryFileSystemInformation(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // si
  _QWORD *v4; // rcx
  size_t v6; // rax
  __int64 v7; // r14
  int v8; // r12d
  NTSTATUS Status; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG v13; // r15d
  ULONG v14; // eax
  PVOID PoolWithTag; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  void *v17; // r8
  unsigned __int16 v18; // r12
  PIRP v19; // rax
  ULONG v20; // r8d
  _QWORD *v22; // [rsp+50h] [rbp-39h]
  _KEVENT Event; // [rsp+60h] [rbp-29h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-11h] BYREF
  __int128 v26; // [rsp+88h] [rbp-1h] BYREF
  SIZE_T NumberOfBytes; // [rsp+98h] [rbp+Fh]

  v3 = 0;
  NumberOfBytes = 0LL;
  v4 = *(_QWORD **)(a1 + 24);
  v6 = *(unsigned int *)(a2 + 8);
  v7 = 0LL;
  v22 = v4;
  v8 = 0;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  v26 = 0LL;
  if ( (unsigned int)v6 >= 9 )
  {
    memset_0(v4, 0, v6);
    Status = RawPerformDevIoCtrl(v10, *(struct _DEVICE_OBJECT **)(a3 + 192), v11, v12, &v26);
    if ( Status >= 0 )
    {
      v13 = HIDWORD(NumberOfBytes);
      if ( HIDWORD(NumberOfBytes) >= 0x18 )
      {
        if ( (unsigned int)Feature_RAW_Sector_Alignment_Fix__private_IsEnabledDeviceUsageNoInline() )
        {
          v8 = *(_DWORD *)(*(_QWORD *)(a3 + 192) + 152LL);
          v14 = v8 + v13;
        }
        else
        {
          v14 = v13;
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1025, v14, 'bWAR');
        if ( PoolWithTag )
        {
          if ( (unsigned int)Feature_RAW_Sector_Alignment_Fix__private_IsEnabledDeviceUsageNoInline() )
          {
            v7 = -(__int64)(unsigned int)(v8 + 1) & ((unsigned __int64)PoolWithTag + (unsigned int)(v8 + 1) - 1);
          }
          KeInitializeEvent(&Event, NotificationEvent, 0);
          IsEnabledDeviceUsageNoInline = Feature_RAW_Sector_Alignment_Fix__private_IsEnabledDeviceUsageNoInline();
          v17 = (void *)v7;
          v18 = 3;
          if ( !IsEnabledDeviceUsageNoInline )
          {
            v17 = PoolWithTag;
          }
          v19 = IoBuildSynchronousFsdRequest(3u, *(PDEVICE_OBJECT *)(a3 + 192), v17, v13, 0LL, &Event, &IoStatusBlock);
          if ( v19 )
          {
            v19->Tail.Overlay.CurrentStackLocation[-1].Flags |= 2u;
            Status = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 192), v19);
            if ( Status == STATUS_PENDING )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              Status = IoStatusBlock.Status;
            }
            if ( Status >= 0 )
            {
              if ( !(unsigned int)Feature_RAW_Sector_Alignment_Fix__private_IsEnabledDeviceUsageNoInline() )
              {
                v7 = (__int64)PoolWithTag;
              }
              if ( *(_DWORD *)(v7 + 16) != 1397904198 )
              {
                goto LABEL_30;
              }
              v20 = *(unsigned __int16 *)(v7 + 20);
              if ( v20 > v13 || (unsigned __int16)v20 < 0x18u )
              {
                goto LABEL_30;
              }
              do
              {
                if ( (unsigned __int16)(v18 - 22) > 1u )
                {
                  v3 = (v3 << 15) + *(unsigned __int8 *)(v18 + v7) + (v3 >> 1);
                }
                ++v18;
              }
              while ( v18 < (unsigned __int16)v20 );
              if ( v3 == *(_WORD *)(v7 + 22) )
              {
                *v22 = *(_QWORD *)(v7 + 3);
                *(_QWORD *)(a1 + 56) = 9LL;
              }
              else
              {
LABEL_30:
                Status = STATUS_NOT_SUPPORTED;
              }
            }
          }
          else
          {
            Status = STATUS_INSUFFICIENT_RESOURCES;
          }
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)Status;
}
