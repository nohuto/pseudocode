/*
 * XREFs of ??1CConnection@@UEAA@XZ
 * Callers:
 *     ??1CInternalMilCmdConnection@@UEAA@XZ
 *     ??_GCConnection@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?Disconnect@CConnection@@QEAAXXZ
 */

void __fastcall CConnection::~CConnection(void **this)
{
  void *v2; // rcx
  void *v3; // rcx

  *this = &CConnection::`vftable';
  CConnection::Disconnect((CConnection *)this);
  v2 = this[2];
  if ( v2 )
  {
    SetEvent(v2);
    v3 = this[2];
    if ( v3 )
    {
      CloseHandle(v3);
      this[2] = 0LL;
    }
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 5);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 4);
}
