/*
 * XREFs of ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180542698
 * Callers:
 *     ?Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1805267A0 (-Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180527720 (-SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18052B58C (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Release@?$CTSmartObj@PEAV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x180526810 (-Release@-$CTSmartObj@PEAV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x180526860 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::Init(CTypeAheadLocalSettings *this, const WCHAR **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v7; // edi
  unsigned int v9; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  unsigned int v12; // ebp
  int v13; // eax
  unsigned int v14; // eax
  _QWORD *v15; // r15
  void *v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  unsigned __int64 v19; // [rsp+40h] [rbp+8h] BYREF

  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((__int128 *)this);
  CTSmartObj<Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char **)this + 5);
  v6 = 0;
  if ( *a2 )
  {
    v7 = _AllocString<CTCoAllocPolicy>(v5, v4, *a2, (char **)this);
    if ( v7 < 0 )
    {
LABEL_3:
      CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((__int128 *)this);
      return (unsigned int)v7;
    }
  }
  else
  {
    v7 = 0;
  }
  v9 = *((_DWORD *)a2 + 2);
  if ( v9 )
  {
    v19 = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    v7 = ULongLongMult(v9, 8uLL, &v19);
    if ( v7 >= 0 )
      v7 = CTCoAllocPolicy::Alloc(v11, 1, v19, (void **)this + 2);
    if ( v7 < 0 )
      goto LABEL_3;
    v12 = 0;
    *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
    while ( v12 < *((_DWORD *)this + 2) )
    {
      v13 = _AllocString<CTCoAllocPolicy>(
              (__int64)v11,
              v10,
              *(const WCHAR **)&a2[2][4 * v12],
              (char **)(*((_QWORD *)this + 2) + 8LL * v12));
      ++v12;
      v7 = v13;
      if ( v13 < 0 )
        goto LABEL_3;
    }
  }
  v14 = *((_DWORD *)a2 + 6);
  if ( !v14 )
    return (unsigned int)v7;
  v15 = (_QWORD *)((char *)this + 32);
  v19 = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v7 = ULongLongMult(v14, 8uLL, &v19);
  if ( v7 >= 0 )
    v7 = CTCoAllocPolicy::Alloc(v16, 1, v19, (void **)this + 4);
  if ( v7 < 0 )
    goto LABEL_3;
  v17 = *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 6) = v17;
  if ( v17 )
  {
    do
    {
      *(_QWORD *)(*v15 + 8LL * v6) = *(_QWORD *)&a2[4][4 * v6];
      v18 = *(_QWORD *)(*v15 + 8LL * v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      ++v6;
    }
    while ( v6 < *((_DWORD *)this + 6) );
  }
  return (unsigned int)v7;
}
