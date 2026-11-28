/*
 * XREFs of ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x1800A5C30
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5BB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@D.c)
 * Callees:
 *     DSA_Destroy @ 0x18008D060 (DSA_Destroy.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 */

CBandIDArray *__fastcall CBandIDArray::`scalar deleting destructor'(CBandIDArray *this, char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CBandIDArray::`vftable';
  v4 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
