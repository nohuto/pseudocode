/*
 * XREFs of ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 * Callers:
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SC_DEVICE::GetStorageProperty(
        SC_DEVICE *this,
        enum _STORAGE_PROPERTY_ID a2,
        struct _STORAGE_DESCRIPTOR_HEADER **a3)
{
  __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // r8
  unsigned int Size; // esi
  struct _STORAGE_DESCRIPTOR_HEADER *v9; // rbx

  *a3 = 0LL;
  v6 = guard_dispatch_icall_no_overrides(this);
  if ( v6 >= 0 )
  {
    Size = 0;
    while ( 1 )
    {
      v9 = (struct _STORAGE_DESCRIPTOR_HEADER *)SC_ENV::Allocate(Size, v5, v7, 0);
      if ( !v9 )
      {
        break;
      }
      v6 = guard_dispatch_icall_no_overrides(this);
      if ( ((v6 + 0x80000000) & 0x80000000) == 0 && v6 != -2147483643 )
      {
        goto LABEL_10;
      }
      if ( v9->Size <= Size )
      {
        v9->Size = Size;
        v6 = guard_dispatch_icall_no_overrides(this);
        if ( v6 >= 0 )
        {
          *a3 = v9;
          return (unsigned int)v6;
        }
LABEL_10:
        PspUserApcKernelRoutine(v9);
        return (unsigned int)v6;
      }
      Size = v9->Size;
      PspUserApcKernelRoutine(v9);
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
