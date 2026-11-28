/*
 * XREFs of ?_GetEncoderList@CEncoderInfo@@IEAAJXZ @ 0x180119510
 * Callers:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180119488 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z @ 0x1804309A8 (-_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
    if ( (unsigned int)GdipGetImageEncodersSize((char *)this + 8, &uBytes) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v4 = LocalAlloc(0x40u, (unsigned int)uBytes);
      *((_QWORD *)this + 2) = v4;
      if ( v4 )
      {
        if ( (unsigned int)GdipGetImageEncoders(*((unsigned int *)this + 2), (unsigned int)uBytes, v4) )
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
