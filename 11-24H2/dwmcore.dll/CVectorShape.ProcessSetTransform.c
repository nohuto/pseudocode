/*
 * XREFs of ?ProcessSetTransform@CVectorShape@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VECTORSHAPE_SETTRANSFORM@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CVectorShape@@QEAAJPEAVCComponentTransform2D@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVectorShape::ProcessSetTransform(
        CVectorShape *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VECTORSHAPE_SETTRANSFORM *a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rax
  struct CComponentTransform2D *v6; // rbx
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  struct CComponentTransform2D *v10; // rcx

  v3 = *((_DWORD *)a3 + 2);
  if ( v3 && v3 < *((_DWORD *)a2 + 7) && (v5 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v5)) )
  {
    v10 = *(struct CComponentTransform2D **)(*((_DWORD *)a2 + 6) * v3 + v5 + 8);
    v6 = v10;
    if ( v10
      && !(*(unsigned __int8 (__fastcall **)(struct CComponentTransform2D *, __int64))(*(_QWORD *)v10 + 64LL))(
            v10,
            29LL) )
    {
      v8 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x3Au, 0LL);
      return v8;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v7 = CVectorShape::SetTransform(this, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x3Du, 0LL);
  }
  return v8;
}
