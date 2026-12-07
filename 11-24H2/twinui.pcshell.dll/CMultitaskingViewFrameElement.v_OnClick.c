/*
 * XREFs of ?v_OnClick@CMultitaskingViewFrameElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnClick@CMultitaskingViewElementBase@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CMultitaskingViewFrameElement::v_OnClick(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = *a3;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 240) + 24LL))(a1 + 240, &v7) )
  {
    return CMultitaskingViewElementBase::v_OnClick(a1, a2, (__int64)a3);
  }
  else
  {
    return 1;
  }
}
