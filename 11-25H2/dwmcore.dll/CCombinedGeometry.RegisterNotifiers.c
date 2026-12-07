/*
 * XREFs of ?RegisterNotifiers@CCombinedGeometry@@QEAAJPEAVCResourceTable@@@Z
 * Callers:
 *     ?ProcessUpdate@CCombinedGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMBINEDGEOMETRY@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 */

__int64 __fastcall CCombinedGeometry::RegisterNotifiers(struct CResource **this, struct CResourceTable *a2)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax

  v3 = CResource::RegisterNotifier((CResource *)this, this[21]);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x8Fu, 0LL);
  }
  else
  {
    v5 = CResource::RegisterNotifier((CResource *)this, this[22]);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x90u, 0LL);
    }
  }
  return v4;
}
