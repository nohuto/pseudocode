/*
 * XREFs of ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC8E8
 * Callers:
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC96C (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180220F18 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802E6628 (--1-$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U-$default_delete@VTriggerBuffer@Diagnosti.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$9 @ 0x18036BFA9 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$1 @ 0x180376701 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$2 @ 0x180376717 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$3 @ 0x180376730 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$3.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC0D8 (--1-$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U-$default_delete@VTriggerBufferMon.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(Microsoft::Diagnostics::TriggerBuffer *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  std::unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>::~unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>((_QWORD *)this + 11);
  v3 = (wil::details *)*((_QWORD *)this + 10);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((char **)this);
}
