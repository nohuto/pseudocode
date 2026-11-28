/*
 * XREFs of ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18005AEEC
 * Callers:
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x180034C00 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x1800596B0 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x180061D5C (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180280CF0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x18005B040 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
JsonBuilder *__fastcall JsonBuilder::JsonBuilder(JsonBuilder *this, const void *a2, unsigned __int64 a3)
{
  char v3; // bp
  unsigned __int64 v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // rbx
  HANDLE v14; // rax
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+28h] [rbp-30h]
  LPVOID lpMem; // [rsp+30h] [rbp-28h]

  v3 = a3;
  v6 = a3 >> 2;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = a3 >> 2;
  *((_DWORD *)this + 3) = a3 >> 2;
  *((_BYTE *)this + 16) = 0;
  if ( (unsigned int)(a3 >> 2) )
  {
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 0, 4LL * (unsigned int)v6);
    if ( !v8 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    *(_QWORD *)this = v8;
    memcpy_0(v8, a2, 4LL * (unsigned int)v6);
  }
  if ( (v3 & 3) != 0 || v6 > 0xFFFFFFFE )
    std::_Xlength_error("cbRawData invalid");
  v9 = *((_DWORD *)this + 2);
  if ( v9 )
  {
    v16 = *(_QWORD *)this;
    v17 = v9;
    v10 = (v9 >> 2) + 1;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 0, v10);
    if ( !v12 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    lpMem = v12;
    JsonBuilder::Validator::Validate((JsonBuilder::Validator *)&v16);
    v13 = lpMem;
    if ( lpMem )
    {
      v14 = GetProcessHeap();
      HeapFree(v14, 0, v13);
    }
  }
  return this;
}
