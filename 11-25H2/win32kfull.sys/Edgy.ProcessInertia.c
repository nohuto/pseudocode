/*
 * XREFs of ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 * Callers:
 *     EditionEdgyProcessInertia
 * Callees:
 *     ?_InertiaRegionIntersectsTopEdge@Edgy@@YAHPEBUINERTIA_INFO_INTERNAL@@PEBUtagRECT@@@Z
 *     ?_PostEdgyInertia@Edgy@@YAXPEAUHWND__@@W4tagEDGY_LOCATION@@K@Z
 *     __security_check_cookie
 *     _GetPointerDeviceRects
 *     _GetPointerDeviceType
 */

void __fastcall Edgy::ProcessInertia(Edgy *this, const struct INERTIA_INFO_INTERNAL *a2)
{
  __int64 v3; // rbp
  unsigned int i; // edi
  __int64 v5; // rbx
  __int64 v6; // rcx
  const struct tagRECT *v7; // r8
  __m128i v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(this, a2) + 20328) + 5400LL);
  if ( v3
    && (*((_DWORD *)this + 46) & 8) != 0
    && *((float *)this + 5) > 0.0
    && (unsigned int)(*((_DWORD *)this + 6) - 1) <= 1 )
  {
    for ( i = 0; i < *(_DWORD *)v3; ++i )
    {
      v5 = *(_QWORD *)(v3 + 8) + 32LL * i;
      if ( *(_DWORD *)(v5 + 16) == 1 && (((unsigned int)GetPointerDeviceType(*(_QWORD *)v5) - 1) & 0xFFFFFFFD) == 0 )
      {
        v6 = *(_QWORD *)v5;
        v8 = 0LL;
        if ( (unsigned int)GetPointerDeviceRects(v6, 0LL, &v8) )
        {
          if ( (unsigned int)Edgy::_InertiaRegionIntersectsTopEdge(this, (const struct INERTIA_INFO_INTERNAL *)&v8, v7) )
          {
            Edgy::_PostEdgyInertia(*(_QWORD *)(v5 + 8), 1u, *(_DWORD *)(v3 + 272));
            return;
          }
        }
      }
    }
  }
}
