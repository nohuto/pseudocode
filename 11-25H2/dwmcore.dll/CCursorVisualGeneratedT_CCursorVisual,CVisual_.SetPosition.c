/*
 * XREFs of ?SetPosition@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJUtagPOINT@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCursorVisualGeneratedT<CCursorVisual,CVisual>::SetPosition(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  float v3; // xmm7_4
  float v4; // xmm6_4

  if ( a2 != *(_QWORD *)(a1 + 688) )
  {
    v2 = *(_QWORD *)(a1 + 712);
    *(_QWORD *)(a1 + 688) = a2;
    if ( v2 )
    {
      if ( *(_BYTE *)(a1 + 697) )
      {
        v3 = (float)(int)a2;
        v4 = (float)SHIDWORD(a2);
        EnterCriticalSection(&g_CursorManager);
        if ( v3 != *(float *)(v2 + 56) || v4 != *(float *)(v2 + 60) )
        {
          *(float *)(v2 + 56) = v3;
          *(float *)(v2 + 60) = v4;
          *(_BYTE *)(v2 + 21) = 1;
        }
        LeaveCriticalSection(&g_CursorManager);
      }
    }
  }
  return 0LL;
}
