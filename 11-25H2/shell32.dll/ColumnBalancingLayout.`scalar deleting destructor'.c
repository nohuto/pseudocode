/*
 * XREFs of ??_GColumnBalancingLayout@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColumnBalancingLayout@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DirectUI **__fastcall ColumnBalancingLayout::`scalar deleting destructor'(DirectUI **this, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  ColumnBalancingLayout::~ColumnBalancingLayout(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
