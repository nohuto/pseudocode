/*
 * XREFs of ?RegisterNotifiers@CCachedVisualImage@@IEAAJPEAVCResourceTable@@@Z
 * Callers:
 *     ?ProcessUpdate@CCachedVisualImage@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CACHEDVISUALIMAGE@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::RegisterNotifiers(struct CResource **this, struct CResourceTable *a2)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax
  signed __int32 v6; // eax

  v3 = (*((__int64 (__fastcall **)(struct CResource **, struct CResourceTable *))*this + 23))(this, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0xB1u, 0LL);
  }
  else
  {
    v5 = CResource::RegisterNotifier((CResource *)this, this[14]);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xB2u, 0LL);
    }
    else
    {
      v6 = CResource::RegisterNotifier((CResource *)this, this[16]);
      v4 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xB3u, 0LL);
      }
    }
  }
  return v4;
}
