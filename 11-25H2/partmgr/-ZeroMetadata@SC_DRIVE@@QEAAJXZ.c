/*
 * XREFs of ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x1400110A8
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x140010A70 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x140006E04 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     _guard_dispatch_icall @ 0x1400126F0 (_guard_dispatch_icall.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

__int64 __fastcall SC_DRIVE::ZeroMetadata(SC_DRIVE *this, __int64 a2, __int64 a3)
{
  void *v4; // rax
  void *v5; // rdi
  int v6; // ebp
  __int64 v7; // rsi

  v4 = (void *)SC_ENV::Allocate(0x100000LL, a2, a3, 1);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, 0x100000uLL);
    v7 = *((_QWORD *)this + 56);
    v6 = (*(__int64 (__fastcall **)(SC_DRIVE *, __int64, __int64, void *))(*(_QWORD *)this + 64LL))(
           this,
           v7,
           0x100000LL,
           v5);
    if ( v6 >= 0 && *((_QWORD *)this + 56) + *((_QWORD *)this + 57) >= (unsigned __int64)(v7 + 0x20000000) )
      v6 = (*(__int64 (__fastcall **)(SC_DRIVE *, __int64, __int64, void *))(*(_QWORD *)this + 64LL))(
             this,
             v7 + 535822336,
             0x100000LL,
             v5);
    ExFreePoolWithTag(v5, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
