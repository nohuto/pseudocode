/*
 * XREFs of ??_ECreateObjectTaskServer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CreateObjectTaskServer@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CreateObjectTaskServer *__fastcall CreateObjectTaskServer::`vector deleting destructor'(
        CreateObjectTaskServer *this,
        char a2)
{
  CreateObjectTaskServer::~CreateObjectTaskServer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
