/*
 * XREFs of DragCallbackHelpers::CreateExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___
 * Callers:
 *     ?StartExternalDrag@ElementDragData@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486____IMultitaskingViewDragData___&__lambda_d6de005f52295972498d6004bc7f9486__const_&_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragCallbackHelpers::CreateExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  v9 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make_DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486____IMultitaskingViewDragData______lambda_d6de005f52295972498d6004bc7f9486__const___(
    &v10,
    &v9,
    a3);
  v4 = v10;
  if ( v10 )
  {
    v6 = (**v10)(v10, &GUID_8253a5da_57e3_4257_bbe4_a0d563ae8ff1, a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        67LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\DragCallback.h",
        (const char *)(unsigned int)v6);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v4)[2])(v4);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\DragCallback.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
