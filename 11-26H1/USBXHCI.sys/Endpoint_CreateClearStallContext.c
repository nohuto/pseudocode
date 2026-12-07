/*
 * XREFs of Endpoint_CreateClearStallContext
 * Callers:
 *     Endpoint_Create
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Endpoint_CreateClearStallContext(__int64 a1)
{
  PIRP *Pool2; // rbx
  PIRP Irp; // rax
  int v4; // edi
  __int128 v6; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h]
  __int128 v8; // [rsp+50h] [rbp-28h]
  void *v9; // [rsp+60h] [rbp-18h]

  LODWORD(v9) = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Pool2 = (PIRP *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'ICHX');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  Irp = IoAllocateIrp(4, 0);
  *Pool2 = Irp;
  if ( Irp )
  {
    v6 = 0LL;
    v9 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v6) = -1;
      }
      else
      {
        LODWORD(v6) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v6) = 56;
    }
    *((_QWORD *)&v7 + 1) = 0x100000001LL;
    v9 = off_14006FF00;
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, PIRP *))(WdfFunctions_01033 + 1976))(
           WdfDriverGlobals,
           &v6,
           0LL,
           Pool2 + 18);
    if ( v4 >= 0 )
    {
      *(_QWORD *)(a1 + 296) = Pool2;
      return (unsigned int)v4;
    }
  }
  else
  {
    v4 = -1073741670;
  }
  if ( *Pool2 )
  {
    IoFreeIrp(*Pool2);
    *Pool2 = 0LL;
  }
  if ( Pool2[18] )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
    Pool2[18] = 0LL;
  }
  ExFreePoolWithTag(Pool2, 'ICHX');
  return (unsigned int)v4;
}
