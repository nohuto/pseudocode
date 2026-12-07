/*
 * XREFs of CleanupInputDelegation
 * Callers:
 *     DestroyBaseWindow
 * Callees:
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagBWND___
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagWND___
 *     _HMPheFromObject
 */

char __fastcall CleanupInputDelegation(int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // cl

  v4 = HMPheFromObject(a1, a2, a3);
  v8 = *(_BYTE *)(v4 + 24);
  if ( v8 == 1 )
  {
    LOBYTE(v4) = anonymous_namespace_::ScrubDelegatedWindow_tagWND___((__int64)a1, v5, v6, v7);
  }
  else if ( v8 == 23 )
  {
    LOBYTE(v4) = anonymous_namespace_::ScrubDelegatedWindow_tagBWND___((__int64)a1, v5, v6, v7);
  }
  return v4;
}
