/*
 * XREFs of ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x140004A8C
 * Callers:
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x140004A38 (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x140006E04 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1400126F0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall SC_DEVICE::GetStorageProperty(
        SC_DEVICE *this,
        enum _STORAGE_PROPERTY_ID a2,
        struct _STORAGE_DESCRIPTOR_HEADER **a3)
{
  __int64 v4; // rax
  unsigned int v6; // edx
  int v7; // edi
  unsigned __int8 v8; // r8
  DWORD Size; // esi
  struct _STORAGE_DESCRIPTOR_HEADER *v10; // rax
  struct _STORAGE_DESCRIPTOR_HEADER *v11; // rbx
  unsigned __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  _DWORD v14[4]; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)this;
  LODWORD(v13) = 0;
  v14[2] = 0;
  v7 = (*(__int64 (__fastcall **)(SC_DEVICE *, __int64, unsigned __int64 *))(v4 + 32))(this, 6LL, &v13);
  if ( v7 >= 0 )
  {
    v14[1] = 0;
    Size = v13;
    v14[0] = 6;
    while ( 1 )
    {
      v10 = (struct _STORAGE_DESCRIPTOR_HEADER *)SC_ENV::Allocate(Size, v6, v8, 0);
      v11 = v10;
      if ( !v10 )
        return (unsigned int)-1073741670;
      v7 = (*(__int64 (__fastcall **)(SC_DEVICE *, __int64, _DWORD *, __int64, struct _STORAGE_DESCRIPTOR_HEADER *, DWORD))(*(_QWORD *)this + 16LL))(
             this,
             2954240LL,
             v14,
             12LL,
             v10,
             Size);
      if ( ((v7 + 0x80000000) & 0x80000000) == 0 && v7 != -2147483643 )
        goto LABEL_8;
      if ( v11->Size <= Size )
        break;
      Size = v11->Size;
      ExFreePoolWithTag(v11, 0);
    }
    v11->Size = Size;
    v7 = (*(__int64 (__fastcall **)(SC_DEVICE *, __int64, struct _STORAGE_DESCRIPTOR_HEADER *))(*(_QWORD *)this + 40LL))(
           this,
           6LL,
           v11);
    if ( v7 < 0 )
    {
LABEL_8:
      ExFreePoolWithTag(v11, 0);
      return (unsigned int)v7;
    }
    *a3 = v11;
  }
  return (unsigned int)v7;
}
