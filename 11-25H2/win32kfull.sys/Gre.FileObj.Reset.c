/*
 * XREFs of ?Reset@FileObj@Gre@@QEAAXPEAX@Z
 * Callers:
 *     ?bCreateSection@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 * Callees:
 *     <none>
 */

void __fastcall Gre::FileObj::Reset(void **this, void *a2)
{
  void *v4; // rcx

  v4 = *this;
  if ( v4 )
  {
    ZwClose(v4);
  }
  *this = a2;
}
