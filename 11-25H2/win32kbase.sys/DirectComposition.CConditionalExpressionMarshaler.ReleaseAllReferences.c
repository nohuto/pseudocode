/*
 * XREFs of ?ReleaseAllReferences@CConditionalExpressionMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseAllReferences@CBaseExpressionMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CConditionalExpressionMarshaler::ReleaseAllReferences(
        DirectComposition::CConditionalExpressionMarshaler *this,
        RTL_GENERIC_TABLE *a2)
{
  __int64 i; // rdi

  DirectComposition::CBaseExpressionMarshaler::ReleaseAllReferences(this, a2);
  if ( *((_QWORD *)this + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 34); i = (unsigned int)(i + 1) )
    {
      DirectComposition::CApplicationChannel::ReleaseResource(
        (DirectComposition::CApplicationChannel *)a2,
        *(DirectComposition::CResourceMarshaler **)(*((_QWORD *)this + 16) + 8 * i));
    }
    GreDeleteFastMutex(*((char **)this + 16));
    *((_QWORD *)this + 16) = 0LL;
    *((_DWORD *)this + 34) = 0;
    *((_DWORD *)this + 35) = 0;
  }
  DirectComposition::CApplicationChannel::ReleaseResource(
    (DirectComposition::CApplicationChannel *)a2,
    *((DirectComposition::CResourceMarshaler **)this + 18));
  *((_QWORD *)this + 18) = 0LL;
}
