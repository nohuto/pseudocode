/*
 * XREFs of NtGdiGetPublicFontTableChangeCookie
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall NtGdiGetPublicFontTableChangeCookie(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( !*(_QWORD *)(v2 + 20344) || !*(_QWORD *)(v2 + 20416) )
  {
    return 0LL;
  }
  SEMOBJ<17>::SEMOBJ<17>(&v6, v2 + 4872);
  v3 = *(_DWORD *)(*(_QWORD *)(v2 + 20416) + 32LL);
  SEMOBJ<17>::vUnlock(&v6, v4);
  return v3;
}
