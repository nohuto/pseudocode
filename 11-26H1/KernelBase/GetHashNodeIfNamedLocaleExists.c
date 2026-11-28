/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x1800BE70C
 * Callers:
 *     ResolveLocaleHashNode @ 0x1800BE360 (ResolveLocaleHashNode.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x180024D40 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall GetHashNodeIfNamedLocaleExists(__int16 *a1, int a2)
{
  __int64 result; // rax
  __int64 NamedLocaleHashNode; // rbx

  result = FindNamedLocaleHashNode(a1);
  if ( !result )
  {
    if ( !a2 && (RtlAcquireSRWLockExclusive(&gTblPtrsLock), (NamedLocaleHashNode = FindNamedLocaleHashNode(a1)) != 0)
      || (NamedLocaleHashNode = MakeNamedLocaleHashNode((WCHAR *)a1, 1), !a2) )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return NamedLocaleHashNode;
  }
  return result;
}
