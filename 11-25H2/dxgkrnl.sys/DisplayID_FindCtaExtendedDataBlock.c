/*
 * XREFs of DisplayID_FindCtaExtendedDataBlock
 * Callers:
 *     ?DisplayID_GetCtaColorimetryData@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_COLORIMETRY_DATA@@@Z
 *     ?DisplayID_GetCtaHdrCaps@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_HDR_CAPS@@@Z
 * Callees:
 *     ?DisplayID_GetBlock@@YAJAEBUDisplayIDObj@@W4_DISPLAYID_DATA_BLOCK_TYPE@@AEAPEBU_DISPLAYID_BLOCK_HEADER@@@Z
 */

__int64 __fastcall DisplayID_FindCtaExtendedDataBlock(__int64 a1, char a2, _QWORD *a3, _BYTE *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  _BYTE *v9; // rcx
  unsigned __int64 v10; // rdx
  char v11; // r8
  _BYTE *v12; // r10
  _BYTE *v13; // rcx
  _BYTE *v14; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  *a4 = 0;
  result = DisplayID_GetBlock(a1, (unsigned __int8 *)0x81, &v14);
  if ( (int)result >= 0 )
  {
    if ( *v14 == 0x81 && v14[2] <= 0xF8u )
    {
      v8 = (unsigned __int8)v14[2];
      if ( (unsigned __int8)v8 < 0xFDu && (_BYTE)v8 != 0 )
      {
        if ( (_BYTE)v8 )
        {
          v9 = v14 + 3;
          v10 = (unsigned __int64)&v14[v8 + 3];
          if ( (unsigned __int64)(v14 + 3) < v10 )
          {
            do
            {
              v11 = *v9 & 0x1F;
              v12 = &v9[(unsigned __int8)(v11 + 1)];
              if ( (unsigned __int64)v12 > v10 )
              {
                break;
              }
              if ( (*v9 & 0xE0) == 0xE0 )
              {
                if ( v11 )
                {
                  v13 = v9 + 1;
                  if ( v13 )
                  {
                    if ( *v13 == a2 )
                    {
                      *a3 = v13;
                      result = 0LL;
                      *a4 = v11;
                      return result;
                    }
                  }
                }
              }
              v9 = v12;
            }
            while ( (unsigned __int64)v12 < v10 );
          }
        }
      }
      return 3221226021LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}
