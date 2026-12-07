/*
 * XREFs of ?CreateKSFormatFromWFXFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAUKSDATAFORMAT_WAVEFORMATEX@@@Z
 * Callers:
 *     ?FillAPOInitSystemEffectsStructure@@YAJPEAUIMMDevice@@PEAU_GUID@@U2@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAUAPOInitSystemEffects2@@@Z
 *     ?GetHostUsingEndpointUtility@@YAJPEAUIMMDevice@@PEBUtWAVEFORMATEX@@HPEAPEAGPEAI@Z
 * Callees:
 *     memcpy_0
 */

__int64 __fastcall CreateKSFormatFromWFXFormat(const struct tWAVEFORMATEX *Src, struct KSDATAFORMAT_WAVEFORMATEX **a2)
{
  WORD *p_cbSize; // rsi
  struct KSDATAFORMAT_WAVEFORMATEX *v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rax

  if ( Src && a2 )
  {
    p_cbSize = &Src->cbSize;
    if ( Src->wFormatTag == 0xFFFE && *p_cbSize < 0x16u )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v5 = (struct KSDATAFORMAT_WAVEFORMATEX *)CoTaskMemAlloc(*p_cbSize + 82LL);
      *a2 = v5;
      if ( v5 )
      {
        v6 = 0;
        v5->DataFormat.FormatSize = *p_cbSize + 82;
        (*a2)->DataFormat.Flags = 0;
        (*a2)->DataFormat.SampleSize = 0;
        (*a2)->DataFormat.Reserved = 0;
        (*a2)->DataFormat.MajorFormat = GUID_73647561_0000_0010_8000_00aa00389b71;
        (*a2)->DataFormat.Specifier = GUID_05589f81_c356_11ce_bf01_00aa0055595a;
        memcpy_0(&(*a2)->WaveFormatEx, Src, *p_cbSize + 18LL);
        v7 = (__int64)*a2;
        if ( Src->wFormatTag == 0xFFFE )
        {
          *(_OWORD *)(v7 + 32) = *(_OWORD *)((char *)&Src[1].nSamplesPerSec + 2);
        }
        else
        {
          *(GUID *)(v7 + 32) = GUID_00000000_0000_0010_8000_00aa00389b71;
          (*a2)->DataFormat.SubFormat.Data1 = Src->wFormatTag;
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v6;
}
