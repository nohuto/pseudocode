/*
 * XREFs of ?bLoadSource@MULTISURF@@QEAAHPEAU_DISPSURF@@@Z
 * Callers:
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?MulDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?MulTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 * Callees:
 *     ?bLoadSourceNotMetaDEVBITMAP@MULTISURF@@AEAAHPEAUHDEV__@@@Z
 */

__int64 __fastcall MULTISURF::bLoadSource(MULTISURF *this, HDEV *a2)
{
  unsigned int v3; // r9d
  __int64 v5; // rax
  __int64 v6; // rcx

  v3 = 1;
  if ( *((_QWORD *)this + 3) )
  {
    v5 = *((_QWORD *)this + 10);
    if ( v5 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL * *((unsigned int *)a2 + 4));
      *((_QWORD *)this + 11) = v6;
      if ( !v6 )
      {
        *((_QWORD *)this + 11) = *(_QWORD *)this + 24LL;
      }
    }
    else
    {
      return (unsigned int)MULTISURF::bLoadSourceNotMetaDEVBITMAP(this, a2[6]);
    }
  }
  return v3;
}
