/*
 * XREFs of ?QueryInterface@CProtectedOutputController@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProtectedOutputController::QueryInterface(
        CProtectedOutputController *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  void (__fastcall *v5)(CProtectedOutputController *, const struct _GUID *, void **, CProtectedOutputController *); // rax
  unsigned int v6; // ebx
  __int64 v7; // rax

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_6ec153c1_371e_47e1_a896_2f7f80eb7842.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_6ec153c1_371e_47e1_a896_2f7f80eb7842.Data1 )
  {
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_6ec153c1_371e_47e1_a896_2f7f80eb7842.Data4;
  }
  if ( v4 )
  {
    v6 = -2147467262;
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 )
    {
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4;
    }
    if ( v7 )
    {
      return v6;
    }
    *a3 = this;
    v5 = *(void (__fastcall **)(CProtectedOutputController *, const struct _GUID *, void **, CProtectedOutputController *))(*(_QWORD *)this + 8LL);
  }
  else
  {
    *a3 = this;
    v5 = *(void (__fastcall **)(CProtectedOutputController *, const struct _GUID *, void **, CProtectedOutputController *))(*(_QWORD *)this + 8LL);
  }
  v6 = 0;
  v5(this, a2, a3, this);
  return v6;
}
