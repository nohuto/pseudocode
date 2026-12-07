/*
 * XREFs of ??_GCSharedStreamGroupProxy@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECSharedStreamGroupProxy@@O7EAAPEAXI@Z
 * Callees:
 *     ??1CSharedStreamGroupProxy@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSharedStreamGroupProxy *__fastcall CSharedStreamGroupProxy::`scalar deleting destructor'(
        CSharedStreamGroupProxy *this,
        char a2)
{
  CSharedStreamGroupProxy::~CSharedStreamGroupProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x730);
  }
  return this;
}
