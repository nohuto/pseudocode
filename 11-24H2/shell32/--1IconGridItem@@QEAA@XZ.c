/*
 * XREFs of ??1IconGridItem@@QEAA@XZ @ 0x1800F4CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IconGridItem::~IconGridItem(IconGridItem *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
    CoTaskMemFree(v1);
}
