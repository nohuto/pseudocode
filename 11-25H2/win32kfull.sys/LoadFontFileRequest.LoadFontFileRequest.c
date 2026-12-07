/*
 * XREFs of ??0LoadFontFileRequest@@QEAA@KPEA_KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KK@Z
 * Callers:
 *     UmfdLoadFontFile
 * Callees:
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 *     ?HashPath@CPathNameHashTable@UmfdReliabilityManager@@SA_NQEAGPEAK@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

LoadFontFileRequest *__fastcall LoadFontFileRequest::LoadFontFileRequest(
        LoadFontFileRequest *this,
        int a2,
        unsigned __int64 *a3,
        void **a4,
        unsigned int *a5,
        struct tagDESIGNVECTOR *a6,
        unsigned int a7,
        unsigned int a8)
{
  unsigned int v12; // eax
  __int64 v13; // rcx

  FontDriverDdiRequest::FontDriverDdiRequest((__int64)this, 4);
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = -1;
  *((_QWORD *)this + 33) = 0LL;
  *(_QWORD *)this = &LoadFontFileRequest::`vftable';
  *((_QWORD *)this + 14) = a5;
  *((_QWORD *)this + 19) = a6;
  v12 = a7;
  a7 = 0;
  *((_DWORD *)this + 33) = v12;
  *((_DWORD *)this + 34) = a8;
  *((_DWORD *)this + 10) = a2;
  *((_QWORD *)this + 6) = a3;
  *((_QWORD *)this + 10) = a4;
  if ( !UmfdReliabilityManager::CPathNameHashTable::HashPath(*(unsigned __int16 *const *)(*a3 + 80), &a7) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v13);
  }
  *((_DWORD *)this + 68) = a7;
  return this;
}
