/*
 * XREFs of ?ndisPDPcwCallback@@YAJW4_PCW_CALLBACK_TYPE@@PEAT_PCW_CALLBACK_INFORMATION@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@KPushLockBase@@QEAAXXZ
 *     ?NdisPDPIQueryCounter@@YAXPEAUNDIS_PD_COUNTER_HANDLE__@@PEAT_NDIS_PD_COUNTER_VALUE@@@Z
 *     ?ReleaseExclusive@KPushLockBase@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall ndisPDPcwCallback(unsigned int a1, union _PCW_CALLBACK_INFORMATION *a2, void *a3)
{
  int v3; // ebp
  NTSTATUS v4; // esi
  KPushLockBase *v8; // r13
  PULONG_PTR v9; // rcx
  unsigned __int64 *v10; // rdi
  unsigned __int64 *v11; // r12
  struct NDIS_PD_COUNTER_HANDLE__ *v12; // rax
  struct NDIS_PD_COUNTER_HANDLE__ *v13; // rcx
  ULONG InstanceId; // ecx
  _PCW_DATA Data; // [rsp+30h] [rbp-68h] BYREF
  struct NDIS_PD_COUNTER_HANDLE__ *v16; // [rsp+40h] [rbp-58h]
  union _NDIS_PD_COUNTER_VALUE v17; // [rsp+48h] [rbp-50h] BYREF

  v3 = (int)a3;
  Data.Data = 0LL;
  v4 = 0;
  *(_QWORD *)&Data.Size = 0LL;
  if ( a1 <= 1 )
  {
    return 0LL;
  }
  v8 = (KPushLockBase *)qword_140133168;
  KeEnterCriticalRegion();
  KPushLockBase::AcquireExclusive(v8);
  v9 = qword_140133168;
  v10 = (unsigned __int64 *)qword_140133168[1];
  if ( v10 != qword_140133168 + 1 )
  {
    do
    {
      v11 = (unsigned __int64 *)v10[2];
      if ( v11 != v10 + 2 )
      {
        do
        {
          v12 = (struct NDIS_PD_COUNTER_HANDLE__ *)v11[12];
          v13 = (struct NDIS_PD_COUNTER_HANDLE__ *)(v11 + 12);
          while ( 1 )
          {
            v16 = v12;
            if ( v12 == v13 )
            {
              break;
            }
            if ( *((_DWORD *)v12 + 14) == v3 )
            {
              if ( a1 == 2 )
              {
                v4 = PcwAddInstance(
                       a2->EnumerateInstances.Buffer,
                       (PCUNICODE_STRING)v12 + 6,
                       *((_DWORD *)v12 + 17),
                       1u,
                       &Data);
                if ( v4 < 0 )
                {
                  break;
                }
                v12 = v16;
              }
              else
              {
                InstanceId = a2->EnumerateInstances.InstanceId;
                if ( InstanceId == -1 || InstanceId == *((_DWORD *)v12 + 17) )
                {
                  memset(&v17, 0, sizeof(v17));
                  NdisPDPIQueryCounter(v12, &v17);
                  Data.Data = &v17;
                  if ( v3 == 1 )
                  {
                    Data.Size = 24;
                  }
                  else if ( (unsigned int)(v3 - 2) < 2 )
                  {
                    Data.Size = 16;
                  }
                  else
                  {
                    Data.Size = 0;
                  }
                  v4 = PcwAddInstance(
                         a2->EnumerateInstances.Buffer,
                         (PCUNICODE_STRING)v16 + 6,
                         *((_DWORD *)v16 + 17),
                         1u,
                         &Data);
                  break;
                }
              }
              v13 = (struct NDIS_PD_COUNTER_HANDLE__ *)(v11 + 12);
            }
            v12 = *(struct NDIS_PD_COUNTER_HANDLE__ **)v12;
          }
          v11 = (unsigned __int64 *)*v11;
        }
        while ( v11 != v10 + 2 );
        v9 = qword_140133168;
      }
      v10 = (unsigned __int64 *)*v10;
    }
    while ( v10 != v9 + 1 );
  }
  KPushLockBase::ReleaseExclusive(v8);
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
