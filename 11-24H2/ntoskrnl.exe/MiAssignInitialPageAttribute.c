/*
 * XREFs of MiAssignInitialPageAttribute
 * Callers:
 *     MiInsertPhysicalPteMapping
 *     MiMapContiguousMemoryLarge
 *     MiMapMdlCommon
 * Callees:
 *     MiLockPageInline
 *     MiMirrorInSingleProcessorMode
 *     MiUnlockPage
 */

char __fastcall MiAssignInitialPageAttribute(__int64 a1, char a2)
{
  int v4; // eax
  unsigned __int8 v5; // dl
  int v7; // [rsp+30h] [rbp+8h]

  LOBYTE(v4) = MiMirrorInSingleProcessorMode();
  if ( v4 )
  {
    v5 = 17;
  }
  else
  {
    LOBYTE(v4) = MiLockPageInline(a1);
    v5 = v4;
  }
  if ( (HIWORD(*(_DWORD *)(a1 + 32)) & 0xC0) == 0xC0 )
  {
    v7 = *(_DWORD *)(a1 + 32);
    BYTE2(v7) = (a2 << 6) | BYTE2(v7) & 0x3F;
    LOBYTE(v4) = *(_DWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 32) = v7;
  }
  if ( v5 != 17 )
  {
    LOBYTE(v4) = MiUnlockPage(a1, v5);
  }
  return v4;
}
