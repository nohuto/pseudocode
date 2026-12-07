/*
 * XREFs of ?Initialize@CMVPEditControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 * Callers:
 *     ?Initialize@CMVPEditControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 * Callees:
 *     ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMVPEditControl::Initialize(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD), int a3)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, _QWORD); // rax
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, IUnknown **); // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  v8 = 0LL;
  v6 = (*v3)(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v8);
  if ( v6 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 568));
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64))(*v8)[7])(v8, a1 + 568);
    v6 = CPropertyControlBase::Initialize(a1, v8, a3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v8)[2])(v8);
  }
  return (unsigned int)v6;
}
