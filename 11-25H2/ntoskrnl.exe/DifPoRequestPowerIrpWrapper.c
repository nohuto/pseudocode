/*
 * XREFs of DifPoRequestPowerIrpWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     PopRequestPowerIrp
 */

__int64 __fastcall DifPoRequestPowerIrpWrapper(_QWORD *a1, char a2, int a3, __int64 a4, __int64 a5, IRP *a6)
{
  __int64 *APIThunkContextById; // rax
  __int64 v10; // rdx
  __int64 *v11; // r15
  int v12; // ecx
  BOOLEAN v13; // r14
  __int64 *i; // rdi
  BOOLEAN v15; // di
  __int64 *j; // rbx
  __int128 v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h]
  __int128 v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  v21 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(178);
  v11 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v12 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v12 & 0x18) != 0 )
    {
      *(_QWORD *)&v18 = retaddr;
    }
    else if ( (v12 & 4) != 0 )
    {
      *(_QWORD *)&v18 = DifGetReturnAddressForWrappers();
    }
    v13 = 0;
    *((_QWORD *)&v20 + 1) = a1;
    *(_QWORD *)&v19 = a5;
    *((_QWORD *)&v18 + 1) = a6;
    BYTE4(v20) = a2;
    LODWORD(v20) = a3;
    *((_QWORD *)&v19 + 1) = a4;
    if ( !VfDifRunningWithoutReboot && (VfOptionFlags & 0x800) == 0
      || (v13 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int64 *)v11[4]; i != v11 + 4; i = (__int64 *)*i )
      {
        if ( i != (__int64 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v18);
        }
      }
      if ( v13 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  LOBYTE(v10) = a2;
  LODWORD(v21) = PopRequestPowerIrp(a1, v10, a3, a4, a5, 0, a6);
  if ( v11 )
  {
    if ( (v15 = 0, !VfDifRunningWithoutReboot) && (VfOptionFlags & 0x800) == 0
      || (v15 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int64 *)v11[6]; j != v11 + 6; j = (__int64 *)*j )
      {
        if ( j != (__int64 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v18);
        }
      }
      if ( v15 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return (unsigned int)v21;
}
