/*
 * XREFs of ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x18008E0B0
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18008CE7C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18008CFD8 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x18008E050 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 * Callees:
 *     ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18008C9E8 (-IsCentDone@NewMenuExtIterator@@AEAA_NXZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18008E1B4 (-IsRegDone@NewMenuExtIterator@@AEAA_NXZ.c)
 */

__int64 __fastcall NewMenuExtIterator::GetCurrentSource(NewMenuExtIterator *a1)
{
  _QWORD *v1; // r9
  LPCWCH *v2; // r8
  LPCWCH **v3; // r10
  LPCWCH *v4; // r11
  unsigned __int64 v5; // rcx
  int v6; // eax

  v1 = *(_QWORD **)a1;
  v2 = 0LL;
  v3 = (LPCWCH **)a1;
  if ( (!*(_QWORD *)a1 || v1[1] >= v1[2]) && NewMenuExtIterator::IsRegDone(a1) )
    return 0LL;
  v4 = v3[1];
  if ( !v4 )
    goto LABEL_20;
  if ( **v4 != (_WORD)v2 && NewMenuExtIterator::IsCentDone((NewMenuExtIterator *)v3) )
    return 1LL;
  if ( **v4 == (_WORD)v2 )
  {
LABEL_20:
    if ( !NewMenuExtIterator::IsCentDone((NewMenuExtIterator *)v3) )
      return 2LL;
  }
  v5 = v1[1];
  if ( v5 < v1[2] && v5 < *(_QWORD *)(*v1 + 8LL) )
  {
    _mm_lfence();
    v2 = *(LPCWCH **)(*(_QWORD *)*v1 + 8 * v5);
  }
  v6 = CompareStringOrdinal(*v3[1], -1, *v2, -1, 1) - 1;
  if ( !v6 )
    return 1LL;
  if ( v6 == 2 )
    return 2LL;
  else
    return 3LL;
}
