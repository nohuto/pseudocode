/*
 * XREFs of ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x1800DACDC
 * Callers:
 *     ?SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800DAB28 (-SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU-$optional@V.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800DAE34 (-GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTraceInfo@Dia.c)
 *     ?SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800DAF44 (-SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        struct JsonBuilder *a2,
        struct JsonIterator *a3,
        const char *a4)
{
  __int64 v7; // rax
  __int64 result; // rax
  size_t Size; // [rsp+30h] [rbp-58h]
  size_t Sizea; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  std::_Ref_count_base *v12; // [rsp+48h] [rbp-40h]
  __int64 v13; // [rsp+50h] [rbp-38h] BYREF
  __int64 v14; // [rsp+58h] [rbp-30h]
  int v15[4]; // [rsp+60h] [rbp-28h] BYREF
  __int128 v16; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  char Src; // [rsp+90h] [rbp+8h] BYREF

  v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v7 )
    {
      Microsoft::Diagnostics::TraceSlot::GetActiveTraceInfo(this, &v11);
      if ( v11 )
      {
        v13 = (__int64)L"tslot";
        v14 = 5LL;
        LODWORD(Size) = 0;
        JsonBuilder::AddValue((signed __int64 *)a2, v15, 0, (__int64)a3, (char **)&v13, 0xFFu, Size, 0LL);
        Src = *((_BYTE *)this + 360);
        v13 = (__int64)L"tslty";
        v14 = 5LL;
        LODWORD(Sizea) = 1;
        JsonBuilder::AddValue((signed __int64 *)a2, &v16, 0, (__int64)v15, (char **)&v13, 0xF6u, Sizea, &Src);
        Microsoft::Diagnostics::CacheTraceInfo::SerializeToBinary(v11, a2, v15);
      }
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x689,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           a4);
  }
  return result;
}
