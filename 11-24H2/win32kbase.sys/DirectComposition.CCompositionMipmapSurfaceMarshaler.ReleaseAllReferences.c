/*
 * XREFs of ?ReleaseAllReferences@CCompositionMipmapSurfaceMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 */

void __fastcall DirectComposition::CCompositionMipmapSurfaceMarshaler::ReleaseAllReferences(
        DirectComposition::CCompositionMipmapSurfaceMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2)
{
  __int64 i; // rdi
  DirectComposition::CResourceMarshaler *v5; // rdx

  if ( *((_QWORD *)this + 7) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 19); i = (unsigned int)(i + 1) )
    {
      v5 = *(DirectComposition::CResourceMarshaler **)(*((_QWORD *)this + 7) + 24 * i);
      if ( v5 )
      {
        DirectComposition::CApplicationChannel::ReleaseResource(a2, v5);
        *(_QWORD *)(*((_QWORD *)this + 7) + 24 * i) = 0LL;
      }
    }
  }
}
