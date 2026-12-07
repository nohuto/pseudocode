/*
 * XREFs of ?SetIntegerProperty@CCursorVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@I_JPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIntegerProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@I_JPEA_N@Z
 */

__int64 __fastcall DirectComposition::CCursorVisualMarshaler::SetIntegerProperty(
        DirectComposition::CCursorVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        unsigned int a3,
        unsigned __int64 a4,
        bool *a5)
{
  unsigned int v5; // r10d

  v5 = 0;
  switch ( a3 )
  {
    case '6':
      if ( *((_BYTE *)this + 392) == ((_DWORD)a4 != 0) )
      {
        return v5;
      }
      *((_DWORD *)this + 92) |= 4u;
      *((_BYTE *)this + 392) = (_DWORD)a4 != 0;
      goto LABEL_11;
    case '7':
      if ( *((_BYTE *)this + 393) == ((_DWORD)a4 != 0) )
      {
        return v5;
      }
      *((_DWORD *)this + 92) |= 8u;
      *((_BYTE *)this + 393) = (_DWORD)a4 != 0;
      goto LABEL_11;
    case '8':
      if ( *((_QWORD *)this + 50) == a4 )
      {
        return v5;
      }
      *((_DWORD *)this + 92) |= 0x10u;
      *((_QWORD *)this + 50) = a4;
LABEL_11:
      *a5 = 1;
      return v5;
  }
  return (unsigned int)DirectComposition::CVisualMarshaler::SetIntegerProperty(this, a2, a3, a4, a5);
}
