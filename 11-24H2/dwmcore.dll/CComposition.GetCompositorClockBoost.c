/*
 * XREFs of ?GetCompositorClockBoost@CComposition@@QEBA_NXZ
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CComposition::GetCompositorClockBoost(CComposition *this)
{
  char v1; // cl
  _QWORD *v2; // rax
  __int64 i; // r8

  v1 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 753LL)
    && !*((_BYTE *)g_pComposition + 6511)
    && !*((_BYTE *)g_pComposition + 6512) )
  {
    if ( *((_DWORD *)g_pComposition + 1605) )
    {
      return 1;
    }
    v2 = (_QWORD *)*((_QWORD *)g_pComposition + 87);
    if ( *v2 )
    {
      return 1;
    }
    else
    {
      for ( i = v2[4]; i != v2[5]; i += 104LL )
      {
        if ( *((_QWORD *)g_pComposition + 116) - *(_QWORD *)(i + 88) < 0xAuLL )
        {
          return 1;
        }
      }
    }
  }
  return v1;
}
