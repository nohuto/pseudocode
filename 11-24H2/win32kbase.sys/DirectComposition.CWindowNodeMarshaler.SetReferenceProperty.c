/*
 * XREFs of ?SetReferenceProperty@CWindowNodeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReplaceResource@VCResourceMarshaler@DirectComposition@@@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCResourceMarshaler@1@PEAV21@1@Z
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?SetReferenceProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CWindowNodeMarshaler::SetReferenceProperty(
        DirectComposition::CWindowNodeMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  struct DirectComposition::CResourceMarshaler *v5; // r10
  int v8; // r8d
  DirectComposition::CResourceMarshaler **v9; // r11
  DirectComposition::CResourceMarshaler **v10; // rdx
  __int64 i; // rax
  DirectComposition::CResourceMarshaler **v13; // r11

  v5 = a4;
  *a5 = 0;
  if ( a3 != 58 )
  {
    if ( a3 == 66 )
    {
      v8 = 0;
      v13 = (DirectComposition::CResourceMarshaler **)((char *)this + 520);
      if ( !a4 || DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 63) )
      {
        if ( v5 == *v13
          || (v8 = DirectComposition::CApplicationChannel::ReplaceResource<DirectComposition::CResourceMarshaler>(
                     a2,
                     v13,
                     (__int64)v5,
                     0LL),
              v8 >= 0) )
        {
          *((_DWORD *)this + 92) |= 0x4000u;
          goto LABEL_17;
        }
        return (unsigned int)v8;
      }
    }
    else
    {
      if ( a3 != 67 )
      {
        return (unsigned int)DirectComposition::CVisualMarshaler::SetReferenceProperty(this, a2, a3, a4, a5);
      }
      v8 = 0;
      v9 = (DirectComposition::CResourceMarshaler **)((char *)this + 528);
      if ( !a4 || DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 128, 0LL) )
      {
        if ( v5 == *v9
          || (v8 = DirectComposition::CApplicationChannel::ReplaceResource<DirectComposition::CResourceMarshaler>(
                     a2,
                     v9,
                     (__int64)v5,
                     0LL),
              v8 >= 0) )
        {
          *((_DWORD *)this + 92) |= 0x8000u;
LABEL_17:
          *a5 = 1;
          return (unsigned int)v8;
        }
        return (unsigned int)v8;
      }
    }
    return (unsigned int)-1073741811;
  }
  v8 = 0;
  v10 = (DirectComposition::CResourceMarshaler **)((char *)this + 456);
  if ( a4 )
  {
    for ( i = *((unsigned int *)a4 + 9); (unsigned int)i < 0xBE; LODWORD(i) = dword_140280DA0[i] )
    {
      if ( (_DWORD)i == 65 )
      {
        goto LABEL_14;
      }
    }
    return (unsigned int)-1073741811;
  }
LABEL_14:
  if ( a4 == *v10
    || (v8 = DirectComposition::CApplicationChannel::ReplaceResource<DirectComposition::CResourceMarshaler>(
               a2,
               v10,
               (__int64)a4,
               0LL),
        v8 >= 0) )
  {
    *((_DWORD *)this + 92) |= 0x40u;
    goto LABEL_17;
  }
  return (unsigned int)v8;
}
