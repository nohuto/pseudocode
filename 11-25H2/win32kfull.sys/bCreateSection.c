/*
 * XREFs of ?bCreateSection@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 * Callers:
 *     ?bMapFile@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     EngMapFontFileFDInternal
 * Callees:
 *     ??0FileObj@Gre@@QEAA@PEBG_N@Z
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?Reset@FileObj@Gre@@QEAAXPEAX@Z
 */

__int64 __fastcall bCreateSection(const unsigned __int16 *a1, __int64 a2, signed int a3, int a4)
{
  HANDLE v8; // rcx
  HANDLE Handle[3]; // [rsp+30h] [rbp-18h] BYREF

  Gre::FileObj::FileObj(Handle, a1, a3 != 0);
  v8 = Handle[0];
  Handle[0] = 0LL;
  if ( !v8 )
  {
    return 0LL;
  }
  if ( !(unsigned int)bCreateSectionFromHandle(v8, a1, (_OWORD *)a2, a3, a4) )
  {
    if ( Handle[0] )
    {
      ZwClose(Handle[0]);
    }
    return 0LL;
  }
  if ( *(_BYTE *)(a2 + 45) )
  {
    ZwClose(*(HANDLE *)(a2 + 48));
    *(_QWORD *)(a2 + 48) = 0LL;
  }
  Gre::FileObj::Reset(Handle, 0LL);
  return 1LL;
}
