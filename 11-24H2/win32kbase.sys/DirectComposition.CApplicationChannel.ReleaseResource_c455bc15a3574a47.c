/*
 * XREFs of ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAAJI@Z
 * Callers:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 * Callees:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ValidateReferenceCountHash@CResourceMarshaler@DirectComposition@@AEAAXXZ
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall DirectComposition::CApplicationChannel::ReleaseResource(size_t *this, int a2)
{
  unsigned int v2; // edi
  size_t v3; // rsi
  size_t v5; // rax
  size_t v6; // rcx
  DirectComposition::CResourceMarshaler *v7; // r15
  __int64 v8; // rax
  size_t v9; // r8
  DirectComposition::CResourceMarshaler *v11; // r14
  __int64 Src; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (unsigned int)(a2 - 1);
  if ( a2
    && v3 < this[11]
    && (_mm_lfence(),
        v5 = this[8],
        v6 = this[12] * (unsigned int)v3,
        (v7 = *(DirectComposition::CResourceMarshaler **)(v6 + v5)) != 0LL) )
  {
    DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(*(DirectComposition::CResourceMarshaler **)(v6 + v5));
    v8 = (*(__int64 (__fastcall **)(DirectComposition::CResourceMarshaler *))(*(_QWORD *)v7 + 192LL))(v7);
    if ( v8 )
    {
      v11 = *(DirectComposition::CResourceMarshaler **)(v8 + 192);
      if ( v11 )
      {
        if ( (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 128LL))(*(_QWORD *)(v8 + 192)) )
        {
          DirectComposition::CApplicationChannel::ReleaseResource((DirectComposition::CApplicationChannel *)this, v11);
        }
      }
    }
    if ( v3 < this[11] )
    {
      v9 = this[12];
      Src = 0LL;
      memmove((void *)(this[8] + v3 * v9), &Src, v9);
      --this[13];
    }
    DirectComposition::CApplicationChannel::ReleaseResource((DirectComposition::CApplicationChannel *)this, v7);
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v2;
}
