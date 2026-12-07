/*
 * XREFs of ??$ReplaceResource@VCResourceMarshaler@DirectComposition@@@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCResourceMarshaler@1@PEAV21@1@Z
 * Callers:
 *     ?SetReferenceProperty@CPathGeometryMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CShapeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CVisualTargetMarshaler@DirectComposition@@MEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CWindowNodeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     ?ReleaseOwnership@CVisualMarshaler@DirectComposition@@UEAA_NPEAVCApplicationChannel@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?TakeOwnership@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEAVCResourceMarshaler@2@@Z
 *     ?ValidateReferenceCountHash@CResourceMarshaler@DirectComposition@@AEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::ReplaceResource<DirectComposition::CResourceMarshaler>(
        struct DirectComposition::CApplicationChannel *a1,
        DirectComposition::CResourceMarshaler **a2,
        __int64 a3,
        struct DirectComposition::CResourceMarshaler *a4)
{
  unsigned int v4; // edi
  __int64 v8; // rcx
  __int64 (__fastcall *v10)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, struct DirectComposition::CResourceMarshaler *); // rax
  int v11; // eax
  DirectComposition::CVisualMarshaler *v12; // rcx
  bool (__fastcall *v13)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *); // rax

  v4 = 0;
  if ( a4 )
  {
    if ( a3 )
    {
      v10 = *(__int64 (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)a3 + 8LL);
      v11 = v10 == DirectComposition::CVisualMarshaler::TakeOwnership
          ? DirectComposition::CVisualMarshaler::TakeOwnership((DirectComposition::CVisualMarshaler *)a3, a1, a4)
          : v10((DirectComposition::CVisualMarshaler *)a3, a1, a4);
      v4 = v11;
      if ( v11 < 0 )
      {
        return v4;
      }
    }
    v12 = *a2;
    if ( *a2 )
    {
      v13 = *(bool (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *))(*(_QWORD *)v12 + 16LL);
      if ( v13 == DirectComposition::CVisualMarshaler::ReleaseOwnership )
      {
        DirectComposition::CVisualMarshaler::ReleaseOwnership(v12, a1);
      }
      else
      {
        v13(v12, a1);
      }
    }
  }
  if ( a3 )
  {
    DirectComposition::CResourceMarshaler::ValidateReferenceCountHash((DirectComposition::CResourceMarshaler *)a3);
    v8 = *(_QWORD *)(a3 + 24);
    if ( (unsigned __int64)(v8 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      KeBugCheck(0xC000A003);
    }
    *(_QWORD *)(a3 + 24) = v8 + 1;
    *(_DWORD *)(a3 + 20) = *(_DWORD *)(a3 + 24) ^ ~(_DWORD)a3;
  }
  DirectComposition::CApplicationChannel::ReleaseResource(a1, *a2);
  *a2 = (DirectComposition::CResourceMarshaler *)a3;
  return v4;
}
