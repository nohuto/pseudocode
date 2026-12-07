/*
 * XREFs of ??$make_unique@VSpatialBlock@@$$V$0A@@std@@YA?AV?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@0@XZ
 * Callers:
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<SpatialBlock,,0>(_QWORD *a1)
{
  char *v3; // [rsp+40h] [rbp+8h]

  v3 = (char *)operator new(88LL);
  *(_OWORD *)v3 = 0LL;
  *(_OWORD *)(v3 + 12) = 0LL;
  *((_QWORD *)v3 + 4) = 0LL;
  `vector constructor iterator'(
    v3 + 40,
    24LL,
    2LL,
    (void (__fastcall *)(char *))std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>>>>>::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>>>>>);
  *a1 = v3;
  return a1;
}
