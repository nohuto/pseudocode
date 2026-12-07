/*
 * XREFs of ?bEqual@RGNCOREOBJ@@QEBA_NAEBV1@@Z
 * Callers:
 *     CddEngEqualRgn
 * Callees:
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     _guard_dispatch_icall
 *     memcmp
 */

char __fastcall RGNCOREOBJ::bEqual(REGION_CORE **this, const struct RGNCOREOBJ *a2)
{
  unsigned __int64 *v2; // rsi
  char v3; // bp
  __int64 v4; // r14
  REGION_CORE *v5; // rdi
  unsigned int pScan; // esi
  struct REGION_CORE *v9; // rdx
  struct SCAN *v10; // rdi
  struct REGION_CORE *v11; // rdx
  struct SCAN *v12; // rbx
  unsigned int pscnTail; // eax
  int v15; // edi

  v2 = qword_1402ADA58;
  v3 = 0;
  v4 = *(_QWORD *)a2;
  v5 = *this;
  if ( qword_1402ADA58 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2 + 1, 2u);
    v15 = (*(__int64 (__fastcall **)(REGION_CORE *, __int64))(*v2 + 128))(v5, v4);
    ExReleasePushLockSharedEx(v2 + 1, 2u);
    KeLeaveCriticalRegion();
    return v15 != 0;
  }
  else
  {
    if ( *((_DWORD *)v5 + 6) == *(_DWORD *)(v4 + 24) )
    {
      pScan = (unsigned int)REGION_CORE::get_pScan(*this, a2);
      v10 = REGION_CORE::get_pScan(*(REGION_CORE **)a2, v9);
      v12 = REGION_CORE::get_pScan(*this, v11);
      pscnTail = (unsigned int)REGION_CORE::get_pscnTail(*this);
      return memcmp(v12, v10, pscnTail - pScan) == 0;
    }
    return v3;
  }
}
