/*
 * XREFs of ?GetCapacity@CShellDriveProps@@UEAAJPEA_K0@Z @ 0x1803109F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellDriveProps::GetCapacity(CShellDriveProps *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned int v5; // ebx

  v5 = -2147467259;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, const PROPERTYKEY *, unsigned __int64 *))(**((_QWORD **)this + 3) + 152LL))(
          *((_QWORD *)this + 3),
          &PKEY_FreeSpace,
          a2)
    && !(*(unsigned int (__fastcall **)(_QWORD, const PROPERTYKEY *, unsigned __int64 *))(**((_QWORD **)this + 3) + 152LL))(
          *((_QWORD *)this + 3),
          &PKEY_Capacity,
          a3) )
  {
    return 0;
  }
  return v5;
}
