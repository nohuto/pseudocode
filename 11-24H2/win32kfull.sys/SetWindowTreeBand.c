/*
 * XREFs of ?SetWindowTreeBand@@YAXPEAUtagWND@@W4ZBID@@@Z
 * Callers:
 *     ?SetWindowTreeBand@@YAXPEAUtagWND@@W4ZBID@@@Z
 *     SetWindowGroupBand
 * Callees:
 *     ?SetWindowTreeBand@@YAXPEAUtagWND@@W4ZBID@@@Z
 *     DwmAsyncChildZBandChange
 */

__int64 __fastcall SetWindowTreeBand(__int64 *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  void *v8; // rax
  __int64 i; // rbx

  *(_DWORD *)(a1[5] + 236) = a2;
  result = IsWindowDesktopComposed((__int64)a1);
  if ( (_DWORD)result )
  {
    v7 = *a1;
    v8 = (void *)ReferenceDwmApiPort(v6, v5);
    result = DwmAsyncChildZBandChange(v8, v7, a2);
  }
  for ( i = a1[14]; i; i = *(_QWORD *)(i + 88) )
  {
    result = SetWindowTreeBand(i, a2);
  }
  return result;
}
