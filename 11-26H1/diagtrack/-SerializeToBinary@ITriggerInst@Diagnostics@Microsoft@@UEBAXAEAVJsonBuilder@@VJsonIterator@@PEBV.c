/*
 * XREFs of ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180043730
 * Callers:
 *     ?SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18016AA30 (-SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180187D00 (-SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802FA680 (-SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801B0960 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ??$SerializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1802E5FC4 (--$SerializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::SerializeToBinary(char *a1, char **a2, _OWORD *a3, __int64 a4)
{
  __int64 *v8; // rax
  __int64 v9; // rcx
  char *v10; // rcx
  __int128 v11; // xmm6
  char *v12; // rcx
  __int64 result; // rax
  _QWORD *v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r8d
  size_t Size; // [rsp+38h] [rbp-D0h]
  size_t Sizeb; // [rsp+38h] [rbp-D0h]
  size_t Sizec; // [rsp+38h] [rbp-D0h]
  size_t Sizea; // [rsp+38h] [rbp-D0h]
  size_t Sized; // [rsp+38h] [rbp-D0h]
  size_t Sizee; // [rsp+38h] [rbp-D0h]
  size_t Sizef; // [rsp+38h] [rbp-D0h]
  size_t Sizeg; // [rsp+38h] [rbp-D0h]
  size_t Sizeh; // [rsp+38h] [rbp-D0h]
  __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B8h]
  __int64 v32[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v33[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v36[2]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v37[2]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v38[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v39[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v40[2]; // [rsp+D8h] [rbp-30h] BYREF
  int v41[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v42; // [rsp+F8h] [rbp-10h] BYREF
  char v43; // [rsp+108h] [rbp+0h] BYREF
  int v44; // [rsp+118h] [rbp+10h] BYREF
  int v45; // [rsp+128h] [rbp+20h] BYREF
  int v46; // [rsp+138h] [rbp+30h] BYREF
  __int64 Src; // [rsp+188h] [rbp+80h] BYREF

  *(_OWORD *)v32 = *a3;
  Microsoft::Diagnostics::IAsimovEvent::SerializeToBinary(a1, a2, v32);
  v30 = (__int64)L"bsv";
  v31 = 3LL;
  LODWORD(Size) = 2;
  JsonBuilder::AddValue(
    (int)a2,
    (int)v33,
    0,
    (int)a3,
    (__int64)&v30,
    246,
    Size,
    &Microsoft::Diagnostics::ITriggerInst::k_binarySchemaVersion);
  v8 = (__int64 *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)a1 + 120LL))(a1);
  v9 = *v8;
  *(_OWORD *)v32 = *a3;
  (*(void (__fastcall **)(__int64 *, char **, __int64 *, __int64))(v9 + 48))(v8, a2, v32, a4);
  Src = *((_QWORD *)a1 + 33);
  v30 = (__int64)L"time";
  v31 = 4LL;
  LODWORD(Sizeb) = 8;
  JsonBuilder::AddValue((int)a2, (int)v33, 0, (int)a3, (__int64)&v30, 246, Sizeb, &Src);
  v30 = (__int64)L"trgi";
  v31 = 4LL;
  LODWORD(Sizec) = 0;
  JsonBuilder::AddValue((int)a2, (int)v35, 0, (int)a3, (__int64)&v30, 255, Sizec, 0LL);
  v10 = a1 + 704;
  if ( *((_QWORD *)a1 + 91) > 7uLL )
    v10 = *(char **)v10;
  v11 = *(_OWORD *)v35;
  *(_OWORD *)v32 = *(_OWORD *)v35;
  if ( *((_QWORD *)a1 + 90) )
  {
    v30 = (__int64)L"trgid";
    v31 = 5LL;
    JsonImplementType<wchar_t *>::AddValue(v33, a2, 0, (__int64)v32, (char **)&v30, v10);
  }
  v12 = a1 + 736;
  if ( *((_QWORD *)a1 + 95) > 7uLL )
    v12 = *(char **)v12;
  *(_OWORD *)v32 = v11;
  if ( *((_QWORD *)a1 + 94) )
  {
    v30 = (__int64)L"asid";
    v31 = 4LL;
    JsonImplementType<wchar_t *>::AddValue(v33, a2, 0, (__int64)v32, (char **)&v30, v12);
  }
  if ( *((_QWORD *)a1 + 96) )
  {
    v30 = (__int64)L"ek";
    v31 = 2LL;
    LODWORD(Sizea) = 8;
    *(_OWORD *)v32 = v11;
    JsonBuilder::AddValue((int)a2, (int)v33, 0, (int)v32, (__int64)&v30, 246, Sizea, a1 + 768);
  }
  if ( *((_QWORD *)a1 + 97) )
  {
    v30 = (__int64)L"ctpc";
    v31 = 4LL;
    LODWORD(Sizea) = 8;
    *(_OWORD *)v32 = v11;
    JsonBuilder::AddValue((int)a2, (int)v33, 0, (int)v32, (__int64)&v30, 247, Sizea, a1 + 776);
  }
  if ( *((_QWORD *)a1 + 98) != *((_QWORD *)a1 + 99) )
  {
    *(_OWORD *)v34 = v11;
    *(_OWORD *)v32 = *(_OWORD *)&off_180391EB0;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<_GUID>((int)a2, (int)v34);
  }
  if ( *((_QWORD *)a1 + 101) != *((_QWORD *)a1 + 102) )
  {
    *(_OWORD *)v34 = v11;
    *(_OWORD *)v32 = *(_OWORD *)&off_180391ED0;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<_GUID>((int)a2, (int)v34);
  }
  if ( *((_QWORD *)a1 + 112) != *((_QWORD *)a1 + 113) )
  {
    v30 = (__int64)L"dpfs";
    v31 = 4LL;
    LODWORD(Sizea) = 0;
    JsonBuilder::AddValue((int)a2, (int)v33, 0, (int)v35, (__int64)&v30, 254, Sizea, 0LL);
    v16 = *((_QWORD *)a1 + 113);
    v17 = *((_QWORD *)a1 + 112);
    if ( v17 != v16 )
    {
      v35[1] = 0LL;
      v35[0] = (__int64)&::Src;
      v36[1] = 3LL;
      v39[1] = 3LL;
      v34[1] = 6LL;
      v32[1] = 6LL;
      v38[1] = 1LL;
      v40[1] = 4LL;
      do
      {
        LODWORD(Sizea) = 0;
        JsonBuilder::AddValue((int)a2, (int)&v30, 0, (int)v33, (__int64)v35, 255, Sizea, 0LL);
        LOBYTE(Src) = *(_BYTE *)v17;
        v36[0] = (__int64)L"alg";
        LODWORD(Sized) = 1;
        JsonBuilder::AddValue((int)a2, (int)&v42, 0, (int)&v30, (__int64)v36, 246, Sized, &Src);
        v18 = *(unsigned int *)(v17 + 16);
        v19 = **(_QWORD **)(v17 + 8);
        v37[0] = v19 + 4 * (v18 + 3);
        v37[1] = *(_DWORD *)(v19 + 4 * v18 + 4) & 0xFFFFFF;
        v38[0] = L"n";
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          (unsigned int)&v43,
          (_DWORD)a2,
          v20,
          (unsigned int)&v30,
          (__int64)v38,
          (__int64)v37);
        v39[0] = (__int64)L"eps";
        LODWORD(Sizee) = 8;
        JsonBuilder::AddValue((int)a2, (int)&v44, 0, (int)&v30, (__int64)v39, 248, Sizee, (void *)(v17 + 24));
        v40[0] = (__int64)L"pepr";
        LODWORD(Sizef) = 8;
        JsonBuilder::AddValue((int)a2, (int)&v45, 0, (int)&v30, (__int64)v40, 248, Sizef, (void *)(v17 + 32));
        LOBYTE(Src) = *(_BYTE *)(v17 + 40);
        v34[0] = (__int64)L"histty";
        LODWORD(Sizeg) = 1;
        JsonBuilder::AddValue((int)a2, (int)&v46, 0, (int)&v30, (__int64)v34, 246, Sizeg, &Src);
        v32[0] = (__int64)L"maxval";
        LODWORD(Sizeh) = 8;
        JsonBuilder::AddValue((int)a2, (int)v41, 0, (int)&v30, (__int64)v32, 246, Sizeh, (void *)(v17 + 48));
        v17 += 56LL;
      }
      while ( v17 != v16 );
    }
  }
  result = *((_QWORD *)a1 + 110) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !result )
    result = *((_QWORD *)a1 + 111) - *(_QWORD *)GUID_NULL.Data4;
  if ( result )
  {
    v32[0] = (__int64)L"sepg";
    v32[1] = 4LL;
    LODWORD(Sizea) = 16;
    *(_OWORD *)v33 = v11;
    result = JsonBuilder::AddValue((int)a2, (int)v41, 0, (int)v33, (__int64)v32, 251, Sizea, a1 + 880);
  }
  if ( a1[697] < 0 || (a1[698] & 1) != 0 )
  {
    v15 = *((_QWORD *)a1 + 104);
    *(_OWORD *)v33 = v11;
    result = Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(a2, v33, v15);
  }
  v14 = a1 + 920;
  if ( *v14 )
  {
    v32[0] = (__int64)L"ectct";
    v32[1] = 5LL;
    LODWORD(Sizea) = 8;
    *(_OWORD *)v33 = v11;
    return JsonBuilder::AddValue((int)a2, (int)v41, 0, (int)v33, (__int64)v32, 246, Sizea, v14);
  }
  return result;
}
