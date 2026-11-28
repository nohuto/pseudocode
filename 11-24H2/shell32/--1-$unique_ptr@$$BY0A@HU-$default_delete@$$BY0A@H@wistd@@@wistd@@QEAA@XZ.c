/*
 * XREFs of ??1?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAA@XZ @ 0x1801AB6C8
 * Callers:
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$3 @ 0x1805E7F54 (_DesktopData--GetDataForTracelog_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::~unique_ptr<int [0],wistd::default_delete<int [0]>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
