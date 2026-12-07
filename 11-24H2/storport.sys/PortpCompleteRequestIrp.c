/*
 * XREFs of PortpCompleteRequestIrp
 * Callers:
 *     PortpAsyncCompletion
 *     PortpCancelRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     IsScsiPassThroughEx
 *     PortPassThroughExMarshalResultsFromSrbEx
 *     PortPassThroughFreeSrb
 *     PortPassThroughMarshalResultsFromSrb
 */

void __fastcall PortpCompleteRequestIrp(__int64 a1, void *a2, __int64 a3)
{
  _IRP *v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  char v7; // r8
  _IRP *v8; // r10
  _MDL *MdlAddress; // rcx
  _DWORD v10[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 Information; // [rsp+28h] [rbp-10h]

  v3 = (_IRP *)*((_QWORD *)a2 + 1);
  LOBYTE(a3) = *(_BYTE *)a2;
  v10[1] = 0;
  v5 = *((_QWORD *)a2 + 3);
  v10[0] = v3->IoStatus.Status;
  Information = v3->IoStatus.Information;
  if ( IsScsiPassThroughEx(a1, v5, a3) )
  {
    PortPassThroughExMarshalResultsFromSrbEx(v8, v6, v7, (__int64)v10);
  }
  else
  {
    PortPassThroughMarshalResultsFromSrb(v8, v6, v7, (__int64)v10);
  }
  *(_DWORD *)(*((_QWORD *)a2 + 2) + 48LL) = v10[0];
  *(_QWORD *)(*((_QWORD *)a2 + 2) + 56LL) = Information;
  MdlAddress = v3->MdlAddress;
  if ( MdlAddress )
  {
    MmUnlockPages(MdlAddress);
    IoFreeMdl(v3->MdlAddress);
    v3->MdlAddress = 0LL;
  }
  IoFreeIrp(v3);
  PortPassThroughFreeSrb(*((_QWORD **)a2 + 3));
  (*((void (__fastcall **)(_QWORD, _QWORD))a2 + 4))(*((_QWORD *)a2 + 2), *((_QWORD *)a2 + 5));
  ExFreePoolWithTag(a2, 'iPlP');
}
