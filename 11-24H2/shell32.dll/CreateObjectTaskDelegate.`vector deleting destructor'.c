/*
 * XREFs of ??_ECreateObjectTaskDelegate@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CreateObjectTaskDelegate@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CreateObjectTaskDelegate *__fastcall CreateObjectTaskDelegate::`vector deleting destructor'(
        CreateObjectTaskDelegate *this,
        char a2)
{
  CreateObjectTaskDelegate::~CreateObjectTaskDelegate(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
