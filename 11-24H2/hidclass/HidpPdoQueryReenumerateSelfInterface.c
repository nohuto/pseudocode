/*
 * XREFs of HidpPdoQueryReenumerateSelfInterface @ 0x1800382E4
 * Callers:
 *     HidpQueryInterface @ 0x18003EF50 (HidpQueryInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpPdoQueryReenumerateSelfInterface(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = *(_QWORD *)(a2 + 184);
  if ( *(_WORD *)(v3 + 16) != 40 )
    return 3221225485LL;
  if ( *(_WORD *)(v3 + 18) != 1 )
    return 3221225485LL;
  v5 = *(_QWORD *)(v3 + 24);
  result = 0LL;
  if ( !v5 )
    return 3221225485LL;
  *(_DWORD *)v5 = 65576;
  *(_QWORD *)(v5 + 16) = HidpPdoReenumerateSelfInterfaceDereference;
  *(_QWORD *)(v5 + 24) = HidpPdoReenumerateSelfInterfaceDereference;
  *(_QWORD *)(v5 + 32) = HidpPdoReenumerateSelfInterfaceSurpriseRemoveAndReenumerateSelf;
  *(_QWORD *)(v5 + 8) = a1;
  return result;
}
