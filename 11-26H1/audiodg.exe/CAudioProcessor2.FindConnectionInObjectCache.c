/*
 * XREFs of ?FindConnectionInObjectCache@CAudioProcessor2@@IEAAPEAVCConnectionNode@@_K@Z
 * Callers:
 *     ?AddAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AttachEndpointToConnection@CAudioProcessor2@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CConnectionNode *__fastcall CAudioProcessor2::FindConnectionInObjectCache(CAudioProcessor2 *this, __int64 a2)
{
  __int64 v2; // rcx
  _QWORD *v4; // rcx
  _QWORD *Next; // rax
  __int64 v6; // rbx
  _QWORD **v8; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+50h] [rbp+18h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+58h] [rbp+20h] BYREF

  v2 = *((_QWORD *)this + 100);
  v8 = 0LL;
  (*(void (__fastcall **)(__int64, LPCRITICAL_SECTION *, _QWORD, _QWORD ***))(*(_QWORD *)v2 + 24LL))(
    v2,
    &lpCriticalSection,
    0LL,
    &v8);
  v4 = *v8;
  v9 = v4;
  if ( v4 )
  {
    while ( 1 )
    {
      Next = ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext((__int64)v4, &v9);
      v6 = *Next;
      if ( *(_QWORD *)(*Next + 16LL) == a2 )
      {
        break;
      }
      if ( !v9 )
      {
        goto LABEL_4;
      }
    }
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    return (struct CConnectionNode *)v6;
  }
  else
  {
LABEL_4:
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    return 0LL;
  }
}
