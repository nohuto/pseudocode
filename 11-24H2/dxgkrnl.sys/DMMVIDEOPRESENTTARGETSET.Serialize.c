/*
 * XREFs of ?Serialize@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDEOPRESENTTARGETSET_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 * Callees:
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DMMVIDEOPRESENTTARGETSET::Serialize(DMMVIDEOPRESENTTARGETSET *this, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  int v7; // eax
  unsigned int v8; // esi
  unsigned __int8 v9; // si
  const struct DMMVIDEOPRESENTTARGET *i; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  if ( a2 )
  {
    if ( a2[4] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 908;
    }
    v5 = 1LL;
    if ( *((_QWORD *)this + 5) > 1uLL )
    {
      v5 = *((_QWORD *)this + 5);
    }
    v6 = 28 * v5;
    v7 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(a2, 28 * v5 + 4);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = 0;
      *(_BYTE *)a2[4] = *((_BYTE *)this + 40);
      i = (const struct DMMVIDEOPRESENTTARGET *)*((_QWORD *)this + 3);
      if ( i != (DMMVIDEOPRESENTTARGETSET *)((char *)this + 24) )
      {
        for ( i = (const struct DMMVIDEOPRESENTTARGET *)((char *)i - 8);
              i;
              i = DMMVIDEOPRESENTTARGETSET::GetNextTarget(this, i) )
        {
          v11 = a2[4];
          v12 = 28LL * v9;
          *(_DWORD *)(v12 + v11 + 4) = *((_DWORD *)i + 6);
          *(_DWORD *)(v12 + v11 + 8) = *((_DWORD *)i + 20);
          *(_DWORD *)(v12 + v11 + 12) = *((_DWORD *)i + 25);
          *(_DWORD *)(v12 + v11 + 16) = *((_DWORD *)i + 26);
          *(_BYTE *)(v12 + v11 + 20) = *((_BYTE *)i + 108);
          *(_DWORD *)(v12 + v11 + 24) = *((_DWORD *)i + 30);
          *(_DWORD *)(v12 + v11 + 28) = *((_DWORD *)i + 21);
          ++v9;
        }
      }
      if ( v9 != *(_BYTE *)a2[4] )
      {
        WdLogSingleEntry0(1LL, i);
        WdLogGlobalForLineNumber = 946;
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry3(2LL, v6 + 4, (__int64)this, v7);
      result = v8;
      WdLogGlobalForLineNumber = 926;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 902;
  }
  return result;
}
