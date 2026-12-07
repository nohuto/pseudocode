/*
 * XREFs of ?FreePersistentCache@CExpressionMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?ReleaseAllReferences@CExpressionMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?SetBufferProperty@CExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CExpressionMarshaler::FreePersistentCache(
        DirectComposition::CExpressionMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2)
{
  __int64 i; // rdi

  if ( *((_QWORD *)this + 19) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 40); i = (unsigned int)(i + 1) )
    {
      DirectComposition::CApplicationChannel::ReleaseResource(
        a2,
        *(DirectComposition::CResourceMarshaler **)(*((_QWORD *)this + 19) + 24 * i));
    }
    GreDeleteFastMutex(*((char **)this + 19));
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 40) = 0;
    *((_DWORD *)this + 41) = 0;
  }
}
