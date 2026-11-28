/*
 * XREFs of ?Initialize@CMVPEditControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x18018CE30
 * Callers:
 *     ?Initialize@CMVPEditControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180412990 (-Initialize@CMVPEditControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x18018CEF0 (-Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  v8 = 0LL;
  v6 = (*v3)(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v8);
  if ( v6 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 568));
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, a1 + 568);
    v6 = CPropertyControlBase::Initialize(a1, v8, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
