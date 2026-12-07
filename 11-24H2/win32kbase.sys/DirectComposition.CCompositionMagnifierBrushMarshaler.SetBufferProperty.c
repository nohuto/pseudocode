/*
 * XREFs of ?SetBufferProperty@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 */

__int64 __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::SetBufferProperty(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        _OWORD *a4,
        unsigned __int64 a5,
        bool *a6)
{
  unsigned int v6; // edi
  __int64 v9; // xmm0_8
  char *v10; // rbx
  char v11; // al
  __int128 v12; // xmm0

  v6 = 0;
  *a6 = 0;
  if ( a3 != 2 )
  {
    if ( a3 == 5 )
    {
      if ( !a5 )
      {
        *((_DWORD *)this + 4) |= 0x400u;
        *((_BYTE *)this + 171) = 0;
        *a6 = 1;
        return v6;
      }
      if ( a5 == 8 )
      {
        *((_BYTE *)this + 171) = 1;
        v9 = *(_QWORD *)a4;
        *((_DWORD *)this + 4) |= 0x400u;
        *((_QWORD *)this + 20) = v9;
        *a6 = 1;
        return v6;
      }
    }
    return (unsigned int)-1073741811;
  }
  if ( a5 != 80 )
  {
    return (unsigned int)-1073741811;
  }
  v10 = (char *)this + 80;
  if ( memcmp((char *)this + 80, a4, 0x50uLL) )
  {
    v11 = 1;
    *(_OWORD *)v10 = *a4;
    *((_OWORD *)v10 + 1) = a4[1];
    *((_OWORD *)v10 + 2) = a4[2];
    *((_OWORD *)v10 + 3) = a4[3];
    v12 = a4[4];
    *((_DWORD *)this + 4) |= 0x80u;
    *((_OWORD *)v10 + 4) = v12;
    *a6 = 1;
    if ( *(float *)v10 != 1.0
      || *((float *)v10 + 1) != 0.0
      || *((float *)v10 + 2) != 0.0
      || *((float *)v10 + 3) != 0.0
      || *((float *)v10 + 4) != 0.0
      || *((float *)v10 + 5) != 1.0
      || *((float *)v10 + 6) != 0.0
      || *((float *)v10 + 7) != 0.0
      || *((float *)v10 + 8) != 0.0
      || *((float *)v10 + 9) != 0.0
      || *((float *)v10 + 10) != 1.0
      || *((float *)v10 + 11) != 0.0
      || *((float *)v10 + 12) != 0.0
      || *((float *)v10 + 13) != 0.0
      || *((float *)v10 + 14) != 0.0
      || *((float *)v10 + 15) != 1.0
      || *((float *)v10 + 16) != 0.0
      || *((float *)v10 + 17) != 0.0
      || *((float *)v10 + 18) != 0.0
      || *((float *)v10 + 19) != 0.0 )
    {
      v11 = 0;
    }
    *((_BYTE *)this + 168) = v11;
  }
  return v6;
}
