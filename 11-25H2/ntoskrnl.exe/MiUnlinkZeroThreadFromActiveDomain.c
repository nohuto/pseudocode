/*
 * XREFs of MiUnlinkZeroThreadFromActiveDomain
 * Callers:
 *     MiAddZeroingThreads
 *     MiBackgroundZeroLocalPages
 *     MiRemoveThreadFromEngineLists
 *     MiSelectBestZeroingProcessor
 * Callees:
 *     MiUpdateDomainAvailableAffinity
 */

void __fastcall MiUnlinkZeroThreadFromActiveDomain(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // rax

  v1 = *(unsigned int *)(a1 + 344);
  if ( (_DWORD)v1 != -1 )
  {
    v3 = (_QWORD *)(a1 + 432);
    if ( *v3 )
    {
      v4 = *(_QWORD *)(a1 + 336);
      v5 = *(_QWORD *)(v4 + 136) + 48 * v1;
      --*(_DWORD *)(v5 + 32);
      v6 = *v3;
      if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v7 = (_QWORD *)v3[1], (_QWORD *)*v7 != v3) )
      {
        __fastfail(3u);
      }
      *v7 = v6;
      *(_QWORD *)(v6 + 8) = v7;
      *v3 = 0LL;
      if ( *(_DWORD *)v4 )
      {
        MiUpdateDomainAvailableAffinity(a1, (_QWORD *)v5, 0);
      }
      *(_QWORD *)(a1 + 352) = 0LL;
      *(_DWORD *)(a1 + 344) = -1;
    }
  }
}
