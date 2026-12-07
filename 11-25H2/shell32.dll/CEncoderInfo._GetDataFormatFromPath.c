/*
 * XREFs of ?_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z
 * Callers:
 *     ?GetDataFormatFromPath@CImageFactory@@UEAAJPEBGPEAU_GUID@@@Z
 *     ?Save@CImageData@@UEAAJPEBGH@Z
 * Callees:
 *     ?_GetEncoderList@CEncoderInfo@@IEAAJXZ
 */

__int64 __fastcall CEncoderInfo::_GetDataFormatFromPath(
        CEncoderInfo *this,
        const unsigned __int16 *a2,
        struct _GUID *a3)
{
  __int64 result; // rax
  unsigned int v7; // esi
  __int64 v8; // r14
  const WCHAR *ExtensionW; // r15
  unsigned int i; // ebx

  *a3 = GUID_NULL;
  result = CEncoderInfo::_GetEncoderList(this);
  if ( (int)result >= 0 )
  {
    v7 = *((_DWORD *)this + 2);
    v8 = *((_QWORD *)this + 2);
    ExtensionW = PathFindExtensionW(a2);
    for ( i = 0; i < v7; ++i )
    {
      if ( PathMatchSpecW(ExtensionW, *(LPCWSTR *)(104LL * i + v8 + 56)) )
      {
        if ( i != -1 )
        {
          result = 0LL;
          *a3 = *(struct _GUID *)(104LL * i + *((_QWORD *)this + 2) + 16);
          return result;
        }
        return 2147500037LL;
      }
    }
    return 2147500037LL;
  }
  return result;
}
