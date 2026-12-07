/*
 * XREFs of ACPIBuildProcessRunMethodPhaseRecurse
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIExtListEnumNext
 *     ACPIExtListStartEnum
 *     ACPIInitReferenceDeviceExtension
 *     memset
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessRunMethodPhaseRecurse(__int64 a1)
{
  int v1; // eax
  int v2; // ebx
  _QWORD *v3; // rdi
  char *i; // rax
  char *v6; // r14
  int v7; // r15d
  int v8; // r12d
  PVOID v9; // rax
  __int64 v10; // rbx
  __int64 *v11; // rax
  char v12; // r8
  const char *v13; // rax
  const char *v14; // rdx
  __int64 v15; // rcx
  _QWORD v17[2]; // [rsp+50h] [rbp-19h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+60h] [rbp-9h]
  KIRQL NewIrql[16]; // [rsp+68h] [rbp-1h]
  __int64 v20; // [rsp+78h] [rbp+Fh]
  int v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+84h] [rbp+1Bh]

  v1 = *(_DWORD *)(a1 + 84);
  v2 = 0;
  v3 = *(_QWORD **)(a1 + 40);
  v22 = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_OWORD *)NewIrql = 0LL;
  if ( (v1 & 4) != 0 )
  {
    v17[1] = 0LL;
    v17[0] = v3 + 100;
    v20 = 816LL;
    SpinLock = &AcpiDeviceTreeLock;
    v21 = 2;
    for ( i = ACPIExtListStartEnum((__int64)v17); ; i = ACPIExtListEnumNext((__int64)v17) )
    {
      v6 = i;
      if ( *(_QWORD *)&NewIrql[8] + v20 == v17[0] || v2 < 0 )
      {
        break;
      }
      if ( v21 == 1 )
      {
        ACPIInitReferenceDeviceExtension(*(__int64 *)&NewIrql[8]);
        KeReleaseSpinLock(SpinLock, NewIrql[0]);
      }
      v7 = *(_DWORD *)(a1 + 84);
      v8 = *(_DWORD *)(a1 + 80);
      v9 = ExAllocateFromNPagedLookasideList(&BuildRequestLookAsideList);
      v10 = (__int64)v9;
      if ( v9 )
      {
        if ( *((_DWORD *)v6 + 183) )
        {
          _InterlockedIncrement((volatile signed __int32 *)v6 + 183);
          memset(v9, 0, 0x88uLL);
          *(_DWORD *)(v10 + 16) = 1599293264;
          *(_QWORD *)(v10 + 128) = &AcpiBuildRunMethodList;
          *(_DWORD *)(v10 + 24) = 3;
          *(_QWORD *)(v10 + 40) = v6;
          *(_DWORD *)(v10 + 80) = v8;
          *(_DWORD *)(v10 + 84) = v7;
          *(_DWORD *)(v10 + 20) = 4108;
          KeAcquireSpinLockAtDpcLevel(&AcpiBuildQueueLock);
          v11 = (__int64 *)qword_14008DF58;
          if ( *(__int64 **)qword_14008DF58 != &AcpiBuildQueueList )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v10 = &AcpiBuildQueueList;
          *(_QWORD *)(v10 + 8) = v11;
          *v11 = v10;
          qword_14008DF58 = v10;
          KeReleaseSpinLockFromDpcLevel(&AcpiBuildQueueLock);
          v2 = 259;
        }
        else
        {
          ExFreeToNPagedLookasideList(&BuildRequestLookAsideList, v9);
          v2 = -1073741130;
        }
      }
      else
      {
        v2 = -1073741670;
      }
    }
    if ( v21 )
    {
      KeReleaseSpinLock(SpinLock, NewIrql[0]);
    }
  }
  v12 = 0;
  v13 = byte_140073290;
  v14 = byte_140073290;
  if ( v3 )
  {
    v15 = v3[1];
    v12 = (char)v3;
    if ( (v15 & 0x200000000000LL) != 0 )
    {
      v13 = (const char *)v3[76];
      if ( (v15 & 0x400000000000LL) != 0 )
      {
        v14 = (const char *)v3[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x41u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v2,
      v12,
      v13,
      v14);
  }
  ACPIBuildCompleteMustSucceed(0LL, v2, 0LL, a1);
  return (unsigned int)v2;
}
