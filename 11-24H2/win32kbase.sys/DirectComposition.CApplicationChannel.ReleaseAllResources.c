/*
 * XREFs of ?ReleaseAllResources@CApplicationChannel@DirectComposition@@QEAAXPEA_N@Z
 * Callers:
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     NtDCompositionReleaseAllResources
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ValidateReferenceCountHash@CResourceMarshaler@DirectComposition@@AEAAXXZ
 *     _guard_dispatch_icall
 *     memmove
 */

void __fastcall DirectComposition::CApplicationChannel::ReleaseAllResources(size_t *this, bool *a2)
{
  _QWORD *i; // rdi
  size_t v5; // rdi
  size_t v6; // rdx
  size_t v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rcx
  size_t v10; // rsi
  size_t v11; // rax
  size_t v12; // rcx
  DirectComposition::CResourceMarshaler *v13; // r15
  __int64 v14; // rax
  size_t v15; // r8
  DirectComposition::CResourceMarshaler *v16; // r14
  size_t v17; // rdi
  size_t v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  size_t v21; // rcx
  size_t v22; // rax
  DirectComposition::CResourceMarshaler *v23; // rsi
  __int64 Src; // [rsp+50h] [rbp+8h] BYREF

  for ( i = this + 34;
        (_QWORD *)*i != i;
        DirectComposition::CApplicationChannel::ReleaseResource(
          (DirectComposition::CApplicationChannel *)this,
          (DirectComposition::CResourceMarshaler *)(*i - 376LL)) )
  {
    ;
  }
  v5 = 0LL;
  while ( 1 )
  {
    v6 = this[11];
    if ( v5 >= v6 )
    {
      break;
    }
    v7 = this[12];
    v8 = (_QWORD *)(this[8] + v5 * v7);
    while ( 1 )
    {
      v9 = v5++;
      if ( *v8 )
      {
        break;
      }
      v8 = (_QWORD *)((char *)v8 + v7);
      if ( v5 >= v6 )
      {
        goto LABEL_18;
      }
    }
    if ( !*(_QWORD *)(v7 * v9 + this[8]) )
    {
      break;
    }
    v10 = (unsigned int)(v5 - 1);
    if ( (_DWORD)v5 )
    {
      if ( v10 < v6 )
      {
        _mm_lfence();
        v11 = this[8];
        v12 = this[12] * (unsigned int)v10;
        v13 = *(DirectComposition::CResourceMarshaler **)(v12 + v11);
        if ( v13 )
        {
          DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(*(DirectComposition::CResourceMarshaler **)(v12 + v11));
          v14 = (*(__int64 (__fastcall **)(DirectComposition::CResourceMarshaler *))(*(_QWORD *)v13 + 192LL))(v13);
          if ( v14 )
          {
            v16 = *(DirectComposition::CResourceMarshaler **)(v14 + 192);
            if ( v16 )
            {
              if ( (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v16 + 128LL))(*(_QWORD *)(v14 + 192)) )
              {
                DirectComposition::CApplicationChannel::ReleaseResource(
                  (DirectComposition::CApplicationChannel *)this,
                  v16);
              }
            }
          }
          if ( v10 < this[11] )
          {
            v15 = this[12];
            Src = 0LL;
            memmove((void *)(this[8] + v10 * v15), &Src, v15);
            --this[13];
          }
          DirectComposition::CApplicationChannel::ReleaseResource((DirectComposition::CApplicationChannel *)this, v13);
        }
      }
    }
  }
LABEL_18:
  v17 = 0LL;
  while ( 1 )
  {
    v18 = this[18];
    if ( v17 >= v18 )
    {
      break;
    }
    v19 = (_QWORD *)(this[15] + v17 * this[19]);
    while ( 1 )
    {
      v20 = v17++;
      if ( *v19 )
      {
        break;
      }
      v19 = (_QWORD *)((char *)v19 + this[19]);
      if ( v17 >= v18 )
      {
        goto LABEL_26;
      }
    }
    _mm_lfence();
    v21 = this[19] * v20;
    v22 = this[15];
    v23 = *(DirectComposition::CResourceMarshaler **)(v21 + v22);
    if ( !v23 )
    {
      break;
    }
    DirectComposition::CResourceMarshaler::AddRef(*(DirectComposition::CResourceMarshaler **)(v21 + v22));
    (*(void (__fastcall **)(DirectComposition::CResourceMarshaler *, size_t *))(*(_QWORD *)v23 + 216LL))(v23, this);
    DirectComposition::CApplicationChannel::ReleaseResource((DirectComposition::CApplicationChannel *)this, v23);
  }
LABEL_26:
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 147) != 0;
  }
}
