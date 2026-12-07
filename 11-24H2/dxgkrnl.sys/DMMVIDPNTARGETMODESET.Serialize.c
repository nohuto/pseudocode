/*
 * XREFs of ?Serialize@DMMVIDPNTARGETMODESET@@QEBAJQEAV?$AutoBuffer@U_DMM_VIDPNTARGETMODESET_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?SerializeCofuncPathsModalityFromPinnedSource@DMMVIDPNTOPOLOGY@@QEBAJIQEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEBAPEBVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::Serialize(DMMVIDPNTARGETMODESET *this, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  int v7; // eax
  unsigned int v8; // esi
  unsigned __int8 v9; // si
  const struct DMMVIDPNTARGETMODE *i; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  if ( a2 )
  {
    if ( a2[4] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 467;
    }
    v5 = 1LL;
    if ( *((_QWORD *)this + 8) > 1uLL )
    {
      v5 = *((_QWORD *)this + 8);
    }
    v6 = 88 * v5;
    v7 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(a2, 88 * v5);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = 0;
      *(_BYTE *)a2[4] = *((_BYTE *)this + 64);
      i = (const struct DMMVIDPNTARGETMODE *)*((_QWORD *)this + 6);
      if ( i != (DMMVIDPNTARGETMODESET *)((char *)this + 48) )
      {
        for ( i = (const struct DMMVIDPNTARGETMODE *)((char *)i - 8); i; i = DMMVIDPNTARGETMODESET::GetNextMode(this, i) )
        {
          v11 = a2[4];
          v12 = 10LL * v9;
          *(_DWORD *)(v11 + 8 * v12 + 8) = *((_DWORD *)i + 6);
          *(_OWORD *)(v11 + 8 * v12 + 16) = *(_OWORD *)((char *)i + 72);
          *(_OWORD *)(v11 + 8 * v12 + 32) = *(_OWORD *)((char *)i + 88);
          *(_OWORD *)(v11 + 8 * v12 + 48) = *(_OWORD *)((char *)i + 104);
          *(_QWORD *)(v11 + 8 * v12 + 64) = *((_QWORD *)i + 15);
          *(_DWORD *)(v11 + 8 * v12 + 72) = *((_DWORD *)i + 32);
          ++v9;
        }
      }
      if ( v9 != *(_BYTE *)a2[4] )
      {
        WdLogSingleEntry0(1LL, i);
        WdLogGlobalForLineNumber = 505;
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry3(2LL, v6, (__int64)this, v7);
      result = v8;
      WdLogGlobalForLineNumber = 485;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 461;
  }
  return result;
}
