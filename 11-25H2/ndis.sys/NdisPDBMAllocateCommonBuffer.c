/*
 * XREFs of ?NdisPDBMAllocateCommonBuffer@@YAJPEAUNDIS_PD_BM_DOMAIN_HANDLE__@@KKKPEAT_LARGE_INTEGER@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqd
 */

__int64 __fastcall NdisPDBMAllocateCommonBuffer(
        struct KPushLockBase *a1,
        int a2,
        NODE_REQUIREMENT a3,
        unsigned int a4,
        union _LARGE_INTEGER *BoundaryAddressMultiple,
        void **HighestAcceptableAddress)
{
  SIZE_T v8; // rsi
  int v10; // ebx
  struct NDIS_PD_BM_DOMAIN_HANDLE__ *Value; // rbx
  PVOID ContiguousNodeMemory; // rax
  void *v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int Protect; // [rsp+20h] [rbp-68h]
  NODE_REQUIREMENT PreferredNode[2]; // [rsp+28h] [rbp-60h]
  KLockHolder v22; // [rsp+50h] [rbp-38h] BYREF

  v8 = a4;
  BoundaryAddressMultiple->QuadPart = 0LL;
  *HighestAcceptableAddress = 0LL;
  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v22, a1);
  if ( a2 )
  {
    v10 = -1073741811;
  }
  else
  {
    Value = (struct NDIS_PD_BM_DOMAIN_HANDLE__ *)a1[1].m_Lock.Value;
    if ( Value == (struct NDIS_PD_BM_DOMAIN_HANDLE__ *)&a1[1] )
    {
      v10 = -1073741436;
    }
    else if ( *((_BYTE *)&a1[3].m_Lock.0 + 1) )
    {
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                               v8,
                               0LL,
                               (PHYSICAL_ADDRESS)-1LL,
                               (PHYSICAL_ADDRESS)0x200000LL,
                               4u,
                               a3);
      v13 = ContiguousNodeMemory;
      if ( ContiguousNodeMemory )
      {
        memset(ContiguousNodeMemory, 0, v8);
        *HighestAcceptableAddress = v13;
        ++HIDWORD(a1[3].m_Lock.Ptr);
        v10 = 0;
      }
      else
      {
        v10 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          PreferredNode[0] = v8;
          WPP_RECORDER_SF_dq(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x1Du,
            0xEu,
            (LPGUID)&WPP_e0652908d45f33601c5352be0dbf7fc0_Traceguids,
            *(_QWORD *)PreferredNode,
            a1);
        }
      }
    }
    else
    {
      v14 = *((_QWORD *)Value + 3);
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v14 + 8) + 264LL))(v14);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, _QWORD, NODE_REQUIREMENT, union _LARGE_INTEGER *, void **))(*(_QWORD *)(v14 + 8) + 232LL))(
              v14,
              v15,
              0LL,
              (unsigned int)v8,
              1,
              0LL,
              a3,
              BoundaryAddressMultiple,
              HighestAcceptableAddress);
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dqd(WPP_GLOBAL_Control->AutoLogContext, v16, v17, v18, Protect);
        }
      }
      else
      {
        memset(*HighestAcceptableAddress, 0, v8);
        ++HIDWORD(a1[3].m_Lock.Ptr);
      }
    }
  }
  KLockHolder::~KLockHolder(&v22);
  return (unsigned int)v10;
}
