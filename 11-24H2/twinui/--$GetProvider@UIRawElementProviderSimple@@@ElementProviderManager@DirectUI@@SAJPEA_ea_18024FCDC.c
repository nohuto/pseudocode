/*
 * XREFs of ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAVInvokeHelper@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18024FCDC
 * Callers:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18024FC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
        struct DirectUI::Element *a1,
        struct DirectUI::InvokeHelper *a2,
        _QWORD *a3)
{
  int v3; // ebx
  struct DirectUI::ElementProvider *v7; // rax
  __int64 v8; // rdi
  unsigned __int8 (__fastcall *v9)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  int v11; // eax
  struct DirectUI::ElementProvider *v13; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = 0;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, GUID *))(*(_QWORD *)a1 + 304LL))(
           a1,
           &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c);
    if ( v3 == -2147467263 )
    {
      v7 = DirectUI::ElementProviderManager::Find(a1);
      v13 = v7;
      if ( v7 )
      {
LABEL_11:
        v3 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v7 + 2))(
               (__int64)v7 + 16,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               a3);
        (*(void (__fastcall **)(char *))(*((_QWORD *)v13 + 2) + 16LL))((char *)v13 + 16);
        return (unsigned int)v3;
      }
      v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::InvokeHelper *, struct DirectUI::ElementProvider **))(*(_QWORD *)a1 + 312LL))(
             a1,
             a2,
             &v13);
      if ( v3 == -2147467263 )
      {
        v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a1 + 280LL))(a1);
        v9 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL);
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
        if ( v9(v8, ClassInfoPtr) )
          v11 = DirectUI::HWNDElementProvider::Create(a1, a2, &v13);
        else
          v11 = DirectUI::ElementProvider::Create(a1, a2, &v13);
        v3 = v11;
      }
      if ( v3 >= 0 )
      {
        v7 = v13;
        goto LABEL_11;
      }
    }
  }
  return (unsigned int)v3;
}
