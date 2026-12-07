/*
 * XREFs of ?ProcessSetShapes@CContainerVectorShape@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CONTAINERVECTORSHAPE_SETSHAPES@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetShapes@CContainerVectorShape@@QEAAJPEAVCResourceTable@@V?$span@$$CBI$0?0@gsl@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVectorShape::ProcessSetShapes(
        struct CResource ***this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CONTAINERVECTORSHAPE_SETSHAPES *a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  struct CResource ***v5; // r10
  bool v6; // zf
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = this;
  if ( *((_DWORD *)a3 + 3) != a5 || (a5 & 3) != 0 )
  {
    v8 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x2Cu, 0LL);
  }
  else
  {
    v6 = *((_BYTE *)a3 + 8) == 0;
    v10[0] = (unsigned __int64)a5 >> 2;
    LOBYTE(this) = !v6;
    v10[1] = a4;
    if ( !a4 && (unsigned __int64)a5 >> 2 )
    {
      ((void (__fastcall *)(struct CResource ***, struct CResourceTable *))`gsl::details::get_terminate_handler'::`2'::handler)(
        this,
        a2);
      __debugbreak();
    }
    v7 = CContainerVectorShape::SetShapes(v5, (__int64)a2, v10, (char)this);
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x33u, 0LL);
    }
  }
  return v8;
}
