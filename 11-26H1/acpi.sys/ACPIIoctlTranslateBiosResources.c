/*
 * XREFs of ACPIIoctlTranslateBiosResources
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     memmove
 *     PnpBiosResourcesToNtResources
 */

__int64 __fastcall ACPIIoctlTranslateBiosResources(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  bool v3; // zf
  int v5; // edi
  unsigned int Length; // ebx
  _IRP *MasterIrp; // r9
  unsigned int v8; // eax
  unsigned __int64 v9; // rbx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  v3 = a3->Parameters.Create.Options == 0;
  P = 0LL;
  if ( v3 )
  {
    v5 = -1073741811;
  }
  else
  {
    Length = a3->Parameters.Read.Length;
    if ( Length >= 8 )
    {
      a2->IoStatus.Information = 0LL;
      v5 = PnpBiosResourcesToNtResources(a1, a2->AssociatedIrp.MasterIrp, 4LL, (__int64 *)&P);
      if ( v5 >= 0 && P )
      {
        MasterIrp = a2->AssociatedIrp.MasterIrp;
        v8 = (32 * *((_DWORD *)P + 9)) | 8;
        if ( Length >= v8 )
        {
          v9 = v8;
          memmove(a2->AssociatedIrp.MasterIrp, (char *)P + 32, v8);
          a2->IoStatus.Information = v9;
        }
        else
        {
          v5 = -2147483643;
          MasterIrp->Type = *((_WORD *)P + 16);
          MasterIrp->Size = *((_WORD *)P + 17);
          *(_DWORD *)&MasterIrp->AllocationProcessorNumber = *((_DWORD *)P + 9);
          a2->IoStatus.Information = 8LL;
        }
      }
    }
    else
    {
      v5 = -1073741789;
    }
  }
  a2->IoStatus.Status = v5;
  IofCompleteRequest(a2, 0);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v5;
}
