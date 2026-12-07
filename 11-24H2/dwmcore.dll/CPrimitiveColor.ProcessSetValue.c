/*
 * XREFs of ?ProcessSetValue@CPrimitiveColor@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVECOLOR_SETVALUE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnColorChanged@CPrimitiveColor@@AEAAXXZ
 */

__int64 __fastcall CPrimitiveColor::ProcessSetValue(
        CPrimitiveColor *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PRIMITIVECOLOR_SETVALUE *a3)
{
  if ( *((float *)this + 18) != *((float *)a3 + 2)
    || *((float *)this + 19) != *((float *)a3 + 3)
    || *((float *)this + 20) != *((float *)a3 + 4)
    || *((float *)this + 21) != *((float *)a3 + 5) )
  {
    *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a3 + 8);
    CPrimitiveColor::OnColorChanged(this);
  }
  return 0LL;
}
