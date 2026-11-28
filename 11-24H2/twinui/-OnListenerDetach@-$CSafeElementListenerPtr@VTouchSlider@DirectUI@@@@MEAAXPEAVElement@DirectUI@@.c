/*
 * XREFs of ?OnListenerDetach@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1800C4FF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenerDetach(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      *(_DWORD *)(a1 + 24) = 2;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      *(_DWORD *)(a1 + 24) = 0;
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
