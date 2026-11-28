/*
 * XREFs of ?Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801DEA08
 * Callers:
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x1801DE8B8 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 * Callees:
 *     ??$_Emplace@AEB_K@?$list@_KV?$allocator@_K@std@@@std@@QEAAPEAU?$_List_node@_KPEAX@1@QEAU21@AEB_K@Z @ 0x180173400 (--$_Emplace@AEB_K@-$list@_KV-$allocator@_K@std@@@std@@QEAAPEAU-$_List_node@_KPEAX@1@QEAU21@AEB_K.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x1801DEAA0 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?_Unchecked_erase@?$list@_KV?$allocator@_K@std@@@std@@AEAAPEAU?$_List_node@_KPEAX@2@QEAU32@@Z @ 0x1802F4380 (-_Unchecked_erase@-$list@_KV-$allocator@_K@std@@@std@@AEAAPEAU-$_List_node@_KPEAX@2@QEAU32@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CoreBlockedBySamplingCache::Add(
        Microsoft::Diagnostics::CoreBlockedBySamplingCache *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  unsigned __int64 v3; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // r9
  _QWORD *i; // rdx
  _QWORD *v7; // r10
  _QWORD *v8; // r8
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  unsigned __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::Diagnostics::CoreBlockedBySamplingCache::CalculateHash(this, a2);
  v4 = *(_QWORD **)this;
  v12 = v3;
  v5 = (_QWORD *)*v4;
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( i[2] == v3 )
    {
      if ( i != v5 )
      {
        v7 = (_QWORD *)*i;
        if ( v5 != (_QWORD *)*i )
        {
          v8 = (_QWORD *)i[1];
          *v8 = v7;
          v9 = (_QWORD *)v7[1];
          *v9 = v5;
          v10 = (_QWORD *)v5[1];
          *v10 = i;
          v5[1] = v9;
          v7[1] = v8;
          i[1] = v10;
        }
      }
      return 0;
    }
  }
  if ( *((_QWORD *)this + 1) == *((_QWORD *)this + 2) )
    std::list<unsigned __int64>::_Unchecked_erase(this, v4[1]);
  std::list<unsigned __int64>::_Emplace<unsigned __int64 const &>((__int64)this, **(_QWORD **)this, &v12);
  return 1;
}
