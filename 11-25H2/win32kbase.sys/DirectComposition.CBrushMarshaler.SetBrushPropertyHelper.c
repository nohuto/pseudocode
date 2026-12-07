/*
 * XREFs of ?SetBrushPropertyHelper@CBrushMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAVCResourceMarshaler@2@W4MIL_RESOURCE_TYPE@@KPEA_N@Z
 * Callers:
 *     ?SetReferenceProperty@CEffectBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CMaskBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CNineGridBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?TryGetBrushSourceNoRef@CBrushMarshaler@DirectComposition@@MEBA_NIPEAPEAV12@@Z
 *     ?TryGetBrushSourceNoRef@CNineGridBrushMarshaler@DirectComposition@@MEBA_NIPEAPEAVCBrushMarshaler@2@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CBrushMarshaler::SetBrushPropertyHelper(
        unsigned int *a1,
        DirectComposition::CApplicationChannel *a2,
        DirectComposition::CResourceMarshaler **a3,
        unsigned int *a4,
        __int64 a5,
        int a6,
        _BYTE *a7)
{
  unsigned int v7; // ebx
  __int64 i; // rax
  __int64 v13; // rax
  unsigned int *v14; // rdi
  char v15; // bp
  DirectComposition::CResourceMarshaler *v16; // rsi
  __int64 v17; // rdx
  bool (__fastcall *v18)(DirectComposition::CBrushMarshaler *, __int64, struct DirectComposition::CBrushMarshaler **); // rax
  char BrushSourceNoRef; // al
  unsigned int **v20; // rax
  int v21; // ecx
  struct DirectComposition::CBrushMarshaler *v22; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0;
  if ( a4 )
  {
    for ( i = a4[9]; (unsigned int)i < 0xBE; LODWORD(i) = dword_140281DA0[i] )
    {
      if ( (_DWORD)i == 17 )
      {
        goto LABEL_8;
      }
    }
    return (unsigned int)-1073741811;
  }
LABEL_8:
  if ( a4 == (unsigned int *)*a3 )
  {
    return v7;
  }
  if ( !a4 )
  {
    v16 = 0LL;
    goto LABEL_21;
  }
  v13 = (*(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)a4 + 112LL))(a4);
  v14 = (unsigned int *)v13;
  if ( v13 )
  {
    *(_QWORD *)(v13 + 56) = 0LL;
    v15 = 0;
    *(_DWORD *)(v13 + 64) = 0;
    v16 = (DirectComposition::CResourceMarshaler *)v13;
    while ( 1 )
    {
      while ( 1 )
      {
        v17 = v14[16];
        if ( v14 == a1 )
        {
          v15 = 1;
        }
        v22 = 0LL;
        if ( v15 )
        {
          break;
        }
        v18 = *(bool (__fastcall **)(DirectComposition::CBrushMarshaler *, __int64, struct DirectComposition::CBrushMarshaler **))(*(_QWORD *)v14 + 328LL);
        if ( (char *)v18 == (char *)DirectComposition::CNineGridBrushMarshaler::TryGetBrushSourceNoRef )
        {
          BrushSourceNoRef = DirectComposition::CNineGridBrushMarshaler::TryGetBrushSourceNoRef(
                               (DirectComposition::CNineGridBrushMarshaler *)v14,
                               v17,
                               &v22);
        }
        else
        {
          BrushSourceNoRef = v18 == DirectComposition::CBrushMarshaler::TryGetBrushSourceNoRef
                           ? DirectComposition::CBrushMarshaler::TryGetBrushSourceNoRef(
                               (DirectComposition::CBrushMarshaler *)v14,
                               v17,
                               &v22)
                           : v18((DirectComposition::CBrushMarshaler *)v14, v17, &v22);
        }
        if ( !BrushSourceNoRef )
        {
          break;
        }
        ++v14[16];
        if ( v22 )
        {
          if ( *((_QWORD *)v22 + 7) )
          {
            v15 = 1;
          }
          else
          {
            *((_QWORD *)v22 + 7) = v14;
            *((_DWORD *)v22 + 16) = 0;
            v14 = (unsigned int *)v22;
          }
        }
      }
      v14[16] = 0;
      v20 = (unsigned int **)(v14 + 14);
      if ( v14 == (unsigned int *)v16 )
      {
        break;
      }
      v14 = *v20;
      *v20 = 0LL;
    }
    *v20 = 0LL;
    if ( !v15 )
    {
      DirectComposition::CResourceMarshaler::AddRef(v16);
LABEL_21:
      DirectComposition::CApplicationChannel::ReleaseResource(a2, *a3);
      v21 = a6;
      *a3 = v16;
      a1[4] |= v21;
      *a7 = 1;
      return v7;
    }
  }
  return (unsigned int)-1073741811;
}
