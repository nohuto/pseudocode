/*
 * XREFs of ?SetReferenceProperty@CEffectBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?SetBrushPropertyHelper@CBrushMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAVCResourceMarshaler@2@W4MIL_RESOURCE_TYPE@@KPEA_N@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CEffectBrushMarshaler::SetReferenceProperty(
        DirectComposition::CEffectBrushMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  int v5; // ebx
  unsigned int v10; // r9d
  __int64 i; // rax
  unsigned int v13; // r9d
  unsigned int v14; // r9d
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  unsigned int v17; // r9d
  unsigned int v18; // r9d
  __int64 v19; // r8
  unsigned __int64 v20; // rbp
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  bool *v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-58h]
  char v27; // [rsp+90h] [rbp+18h] BYREF

  v5 = 0;
  if ( (a3 & 0xC0000000) != 0x80000000 )
  {
    if ( a3 )
    {
      if ( a3 != 1 )
      {
        return (unsigned int)-1073741811;
      }
      return (unsigned int)DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
                             this,
                             a2,
                             (DirectComposition::CResourceMarshaler **)this + 10,
                             (unsigned int *)a4,
                             1,
                             122,
                             (int *)this + 4,
                             64,
                             0,
                             a5);
    }
    else
    {
      if ( a4
        && !(*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)a4 + 120LL))(a4) )
      {
        return (unsigned int)-1073741811;
      }
      return (unsigned int)DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
                             this,
                             a2,
                             (DirectComposition::CResourceMarshaler **)this + 9,
                             (unsigned int *)a4,
                             1,
                             28,
                             (int *)this + 4,
                             32,
                             0,
                             a5);
    }
  }
  if ( a4 )
  {
    v10 = *((_DWORD *)a4 + 9);
    for ( i = v10; (unsigned int)i < 0xBE; LODWORD(i) = dword_140280DA0[i] )
    {
      if ( (_DWORD)i == 167 )
      {
        goto LABEL_17;
      }
    }
    if ( !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v10, 22)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v13, 9)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v14, 15)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v15, 111)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v16, 71)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v17, 187)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v18, 55) )
    {
      return (unsigned int)-1073741811;
    }
  }
LABEL_17:
  v19 = *((_QWORD *)this + 11);
  if ( !v19 )
  {
    v22 = *((_QWORD *)this + 9);
    if ( v22 )
    {
      v23 = *(unsigned int *)(v22 + 80);
      if ( is_mul_ok(v23, 8uLL) )
      {
        v24 = Win32AllocPoolWithQuotaZInitImpl(v23, 8 * v23, 1768309572LL);
        *((_QWORD *)this + 11) = v24;
        v19 = v24;
        if ( v24 )
        {
          *((_DWORD *)this + 24) = *(_DWORD *)(*((_QWORD *)this + 9) + 80LL);
        }
        else
        {
          v5 = -1073741801;
        }
      }
      else
      {
        v5 = -1073741675;
      }
    }
    else
    {
      v5 = -1073741811;
    }
  }
  v20 = a3 & 0x3FFFFFFF;
  v27 = 0;
  if ( v5 >= 0 )
  {
    if ( v20 >= *((unsigned int *)this + 24) )
    {
      return (unsigned int)-1073741811;
    }
    v5 = DirectComposition::CBrushMarshaler::SetBrushPropertyHelper(
           (unsigned int *)this,
           a2,
           (DirectComposition::CResourceMarshaler **)(v19 + 8 * v20),
           (unsigned int *)a4,
           v26,
           0,
           &v27);
    if ( v27 )
    {
      v25 = a5;
      *((_DWORD *)this + 25) = 0;
      *v25 = 1;
    }
  }
  return (unsigned int)v5;
}
