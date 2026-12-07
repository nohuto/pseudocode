/*
 * XREFs of ACPIBusIrpQueryBusInformationEIO
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBusIrpQueryBusInformationEIO(__int64 a1, _IRP *a2)
{
  GUID *Pool2; // rax
  unsigned __int64 v5; // rdi
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  const char *v8; // rcx
  __int64 v9; // r10
  const char *v10; // r8
  __int64 v11; // rdx

  Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'MpcA');
  v5 = (unsigned __int64)Pool2;
  if ( Pool2 )
  {
    v6 = 0;
    *(_QWORD *)&Pool2[1].Data1 = 1LL;
    *Pool2 = GUID_BUS_TYPE_ISAPNP;
  }
  else
  {
    v7 = *(_QWORD **)(a1 + 64);
    v8 = byte_140073290;
    LOBYTE(v9) = 0;
    v10 = byte_140073290;
    if ( v7 )
    {
      v11 = v7[1];
      v9 = *(_QWORD *)(a1 + 64);
      if ( (v11 & 0x200000000000LL) != 0 )
      {
        v8 = (const char *)v7[76];
        if ( (v11 & 0x400000000000LL) != 0 )
        {
          v10 = (const char *)v7[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0x20u,
        (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        24,
        v9,
        v8,
        v10);
    }
    v6 = -1073741670;
  }
  a2->IoStatus.Status = v6;
  a2->IoStatus.Information = v5;
  IofCompleteRequest(a2, 0);
  return v6;
}
