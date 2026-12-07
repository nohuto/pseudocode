/*
 * XREFs of ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z
 *     ?Initialize@CMVPEditControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 *     ?Initialize@CPropertyControlBase@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 *     ?Initialize@CStaticPropertyControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyControlBase::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        int a3)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, IUnknown **); // rax
  int v6; // ebx
  IUnknown *v7; // rdx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  punk = 0LL;
  v6 = (*v3)(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &punk);
  if ( v6 >= 0 )
  {
    v7 = punk;
    *(_DWORD *)(a1 + 72) = a3;
    IUnknown_Set((IUnknown **)(a1 + 24), v7);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), a1 + 184);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v6;
}
