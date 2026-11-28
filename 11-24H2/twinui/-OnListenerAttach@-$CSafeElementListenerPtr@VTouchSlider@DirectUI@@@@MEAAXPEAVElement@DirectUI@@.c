/*
 * XREFs of ?OnListenerAttach@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180140B50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenerAttach(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD); // rcx
  __int64 result; // rax

  v2 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 16);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    result = (**v2)(v2);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
