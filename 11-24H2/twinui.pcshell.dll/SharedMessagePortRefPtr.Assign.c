/*
 * XREFs of ?Assign@SharedMessagePortRefPtr@@IEAAPEAUIMessagePortStore@@PEAU2@@Z
 * Callers:
 *     ?Initialize@SharedMessagePortRefPtr@@QEAAJW4InputCapability@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IMessagePortStore *__fastcall SharedMessagePortRefPtr::Assign(
        SharedMessagePortRefPtr *this,
        struct IMessagePortStore *a2)
{
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IMessagePortStore *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  if ( *(_QWORD *)this )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  }
  *(_QWORD *)this = a2;
  return a2;
}
