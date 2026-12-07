/*
 * XREFs of ?ProcessSetRectangle@CRectangleGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RECTANGLEGEOMETRY_SETRECTANGLE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRectangleGeometry::ProcessSetRectangle(
        CRectangleGeometry *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_RECTANGLEGEOMETRY_SETRECTANGLE *a3)
{
  unsigned __int32 v3; // ebx
  __int64 i; // rsi
  signed __int32 v7; // eax
  signed __int32 v9; // eax

  v3 = 0;
  if ( *((_BYTE *)a3 + 41) )
  {
    v9 = ((__int64 (__fastcall *)(CRectangleGeometry *, void *, char *))off_1803F75B8)(
           this,
           &CRectangleGeometry::sc_CornerRadius,
           (char *)a3 + 8);
    v3 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x14Cu, 0LL);
      return v3;
    }
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v7 = (*((__int64 (__fastcall **)(CRectangleGeometry *, _QWORD, char *))*(&off_1802E1900 + i) + 3))(
             this,
             *(&off_1802E1900 + i),
             (char *)a3 + qword_1803BB960[i]);
      v3 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x157u, 0LL);
        return v3;
      }
    }
  }
  *((_BYTE *)this + 188) = *((_BYTE *)a3 + 41) != 0;
  *((_BYTE *)this + 132) = *((_BYTE *)a3 + 40) != 0;
  *((_BYTE *)this + 192) = *((_BYTE *)a3 + 42) != 0;
  return v3;
}
