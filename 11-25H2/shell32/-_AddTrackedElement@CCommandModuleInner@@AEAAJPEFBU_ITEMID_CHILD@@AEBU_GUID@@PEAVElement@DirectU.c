/*
 * XREFs of ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1801A628C
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18005EA18 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x180220FDC (-Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 *     ??_GIdElement@@QEAAPEAXI@Z @ 0x18035F630 (--_GIdElement@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_AddTrackedElement(
        HDPA *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        struct DirectUI::Element *a4,
        int i)
{
  int v9; // ebx
  HDPA v10; // rax
  IdElement *v11; // rdi
  unsigned int v12; // edx
  void *p; // [rsp+40h] [rbp+8h] BYREF

  v9 = -2147024882;
  if ( this[30] || (v10 = DPA_Create(4), (this[30] = v10) != 0LL) )
  {
    p = 0LL;
    v9 = IdElement::Create(a2, a3, a4, (struct IdElement **)&p);
    if ( v9 >= 0 )
    {
      v11 = (IdElement *)p;
      if ( DPA_InsertPtr(this[30], i, p) == -1 )
      {
        v9 = -2147024882;
        if ( v11 )
          IdElement::`scalar deleting destructor'(v11, v12);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v9;
}
