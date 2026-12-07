/*
 * XREFs of ?_GetEncoderList@CEncoderInfo@@IEAAJXZ
 * Callers:
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CEncoderInfo::_GetEncoderList(CEncoderInfo *this)
{
  unsigned int v1; // ebx
  HLOCAL v4; // rax
  SIZE_T uBytes; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 2) )
  {
    LODWORD(uBytes) = 0;
    if ( (unsigned int)GdipGetImageEncodersSize((__int64)this + 8, (__int64)&uBytes) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v4 = LocalAlloc(0x40u, (unsigned int)uBytes);
      *((_QWORD *)this + 2) = v4;
      if ( v4 )
      {
        if ( (unsigned int)GdipGetImageEncoders(*((unsigned int *)this + 2), (unsigned int)uBytes, (__int64)v4) )
        {
          v1 = -2147467259;
          LocalFree(*((HLOCAL *)this + 2));
          *((_QWORD *)this + 2) = 0LL;
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v1;
}
