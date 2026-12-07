/*
 * XREFs of ?GetProcessAttribution@CProcessAttributionManager@@QEAAJK_KPEAPEAVCProcessAttribution@@@Z
 * Callers:
 *     ?Create@CChannelContext@@SAJIK_KPEAXPEAVCConnection@@PEAPEAV1@@Z
 *     ?SetProcessAttribution@CWindowNode@@QEAAJAEBUDCOMPOSITION_PROCESS_ATTRIBUTION@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ??0Record@CProcessAttributionManager@@QEAA@K_KH@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CreateProcessAttribution@CProcessAttributionManager@@AEAAJKPEBUProcessAttributionRecord@1@_NPEAPEAVCProcessAttribution@@@Z
 *     ?IsLessThan@ProcessAttributionRecord@CProcessAttributionManager@@SA_NPEBU12@_J@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memmove_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CProcessAttributionManager::GetProcessAttribution(
        char **this,
        int a2,
        __int64 a3,
        struct CProcessAttribution **a4)
{
  char *v4; // rsi
  unsigned int v5; // edi
  __int64 v8; // rbp
  int v9; // r15d
  const struct CProcessAttributionManager::ProcessAttributionRecord **v11; // r12
  __int64 v12; // rbp
  __int64 v13; // rcx
  CProcessAttributionManager::Record *v15; // rax
  CProcessAttributionManager::Record *v16; // rax
  CProcessAttributionManager::Record *v17; // rbp
  DWORD v18; // r9d
  char *v19; // rcx
  int ProcessAttribution; // eax
  unsigned int v21; // [rsp+20h] [rbp-48h]
  CProcessAttributionManager::Record *v22; // [rsp+70h] [rbp+8h] BYREF
  int v23; // [rsp+78h] [rbp+10h]

  v23 = a2;
  v4 = *this;
  v5 = 0;
  v8 = (this[1] - *this) >> 3;
  v9 = a2;
  if ( v8 > 0 )
  {
    do
    {
      v11 = (const struct CProcessAttributionManager::ProcessAttributionRecord **)&v4[8 * ((unsigned __int64)v8 >> 1)];
      if ( CProcessAttributionManager::ProcessAttributionRecord::IsLessThan(*v11, a3) )
      {
        v4 = (char *)(v11 + 1);
        v8 += -1LL - ((unsigned __int64)v8 >> 1);
      }
      else
      {
        v8 = (unsigned __int64)v8 >> 1;
      }
    }
    while ( v8 > 0 );
    v9 = v23;
  }
  if ( v4 == this[1] || (v12 = *(_QWORD *)v4, **(_QWORD **)v4 != a3) )
  {
    v15 = (CProcessAttributionManager::Record *)MIDL_user_allocate(0xA8uLL);
    if ( !v15
      || (v16 = CProcessAttributionManager::Record::Record(v15, v9, a3, (this[4] - this[3]) >> 3),
          v22 = v16,
          (v17 = v16) == 0LL) )
    {
      v5 = -2147024882;
      v18 = -2147024882;
      v21 = 229;
LABEL_15:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, v21, 0LL);
      return v5;
    }
    v19 = this[1];
    if ( v19 == this[2] )
    {
      std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
        (const void **)this,
        v4,
        &v22);
      v17 = v22;
    }
    else if ( v4 == v19 )
    {
      *(_QWORD *)v19 = v16;
      this[1] += 8;
    }
    else
    {
      *(_QWORD *)v19 = *((_QWORD *)v19 - 1);
      this[1] += 8;
      memmove_0(v4 + 8, v4, v19 - v4 - 8);
      *(_QWORD *)v4 = v17;
    }
    ProcessAttribution = CProcessAttributionManager::CreateProcessAttribution(
                           (CProcessAttributionManager *)this,
                           v9,
                           v17,
                           1,
                           a4);
    v5 = ProcessAttribution;
    if ( ProcessAttribution >= 0 )
    {
      *((_QWORD *)v17 + 14) = *a4;
      *((_DWORD *)v17 + 40) = (this[4] - this[3]) >> 3;
      return v5;
    }
    v21 = 236;
LABEL_26:
    v18 = ProcessAttribution;
    goto LABEL_15;
  }
  v13 = *(_QWORD *)(v12 + 112);
  if ( !v13 )
  {
    ProcessAttribution = CProcessAttributionManager::CreateProcessAttribution(
                           (CProcessAttributionManager *)this,
                           v9,
                           (const struct CProcessAttributionManager::ProcessAttributionRecord *)v12,
                           1,
                           a4);
    v5 = ProcessAttribution;
    if ( ProcessAttribution >= 0 )
    {
      *(_QWORD *)(v12 + 112) = *a4;
      *(_DWORD *)(v12 + 160) = (this[4] - this[3]) >> 3;
      return v5;
    }
    v21 = 217;
    goto LABEL_26;
  }
  *a4 = (struct CProcessAttribution *)v13;
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v13 + 8));
  return v5;
}
